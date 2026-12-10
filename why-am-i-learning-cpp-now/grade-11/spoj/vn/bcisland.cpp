#include <iostream>
#include <algorithm>
#include <queue>
#include <vector>
using namespace std;
#define tname "bcisland"
#define ll long long 
// __extension__ typedef __int128 i128;
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
// const ll maxn=105;
const ll	dx[]={-1,0,1,0},
			dy[]={0,1,0,-1};
ll n,m,ind=1,maxh=0;
vector<vector<ll>>g(105,vector<ll>(105));
vector<vector<bool>>vis,fl;
struct pos{ll x,y;};
ll curl=1;
bool checkgood(const ll &u,const ll &v){
	return not(u<1 or u>n or v<1 or v>m or vis[u][v] or fl[u][v]);
}
bool checkfloo(const ll &u,const ll &v){
	return not(u<1 or u>n or v<1 or v>m or fl[u][v] or g[u][v]>curl);
}
void flood(){
	queue<pos>q;
	for(ll i=1;i<=n;i++){
		for(ll j=1;j<=m;j++){
			if((i==1 or i==n or j==1 or j==m) and g[i][j]<=curl){
				fl[i][j]=true;q.push({i,j});
			}
		}
	}
	while(q.size()){
		ll x=q.front().x,y=q.front().y;q.pop();
		for(ll i=0;i<4;i++){
			ll nx=x+dx[i],ny=y+dy[i];
			if(checkfloo(nx,ny)){q.push({nx,ny});fl[nx][ny]=true;}
		}
	}
}
void bfs(const pos& st){
	queue<pos>q;
	q.push({st.x,st.y});vis[st.x][st.y]=true;
	while(q.size()){
		ll x=q.front().x,y=q.front().y;q.pop();
		for(ll i=0;i<4;i++){
			ll nx=x+dx[i],ny=y+dy[i];
			if(checkgood(nx,ny)){q.push({nx,ny});vis[nx][ny]=true;}
		}
	}
}
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	while(cin>>n>>m){
		if(n==0 and m==0){return 0;}
		for(ll i=1;i<=n;i++){
			for(ll j=1;j<=m;j++){
				cin>>g[i][j];
				maxh=max(maxh,g[i][j]);
			}
		}
		// for(ll i=1;i<=n;i++){
		// 	for(ll j=1;j<=m;j++){cout<<g[i][j]<<" ";}
		// 	cout<<"\n";
		// }
		bool go=true;
		for(curl=1;curl<=maxh and go;curl++){
			vis.assign(n+5,vector<bool>(m+5,false));
			fl.assign(n+5,vector<bool>(m+5,false));
			flood();
			ll cc=0;
			for(ll i=1;i<=n and cc<=1;i++){
				for(ll j=1;j<=m and cc<=1;j++){
					if(not vis[i][j] and not fl[i][j]){
						if(cc==0){
							bfs({i,j});
							cc++;
						}else{
							lout("Case "<<ind<<": Island splits when ocean rises "<<curl<<" feet.");
							cc++;go=false;
							break;
						}
					}
				}
			}
		}
		if(go){
			lout("Case "<<ind<<": Island never splits.");
		}
		ind++;
	}
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
