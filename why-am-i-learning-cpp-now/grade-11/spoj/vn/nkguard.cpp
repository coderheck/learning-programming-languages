#include <iostream>
#include <queue>
#include <vector>
using namespace std;
#define tname "nkguard"
#define ll long long 
// __extension__ typedef __int128 i128;
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
// const ll maxn=200005,inff=1ll<<62;
ll n,m;
vector<vector<ll>>g;
vector<vector<bool>>vis;
struct pos{ll x,y;};
ll	dx[]={-1,0,1,0,1,1,-1,-1},
	dy[]={0,1,0,-1,-1,1,-1,1};
bool bound(const ll &u,const ll &v){
	return not(u<1 or u>n or v<1 or v>m);
}
ll res=0;
void bfs(const pos &st){
	bool peak=true;
	queue<pos>q;
	q.push({st.x,st.y});vis[st.x][st.y]=true;
	while(q.size()){
		ll x=q.front().x,y=q.front().y;q.pop();
		for(ll i=0;i<8;i++){
			ll nx=x+dx[i],ny=y+dy[i];
			if(not bound(nx,ny)){continue;}
			if(g[nx][ny] > g[x][y]){
				peak=false;
			}else if(g[nx][ny] == g[x][y] and not vis[nx][ny]){
				q.push({nx,ny});vis[nx][ny]=true;
			}
		}
	}
	if(peak){res++;}
}
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>n>>m;
	g.assign(n+5,vector<ll>(m+5));
	vis.assign(n+5,vector<bool>(m+5,false));
	for(ll i=1;i<=n;i++){
		for(ll j=1;j<=m;j++){cin>>g[i][j];}
	}
	for(ll i=1;i<=n;i++){
		for(ll j=1;j<=m;j++){
			if(not vis[i][j]){bfs({i,j});}
		}
	}
	lout(res);
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
