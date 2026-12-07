#include <iostream>
#include <queue>
#include <vector>
using namespace std;
#define tname "ocse"
#define ll long long 
// __extension__ typedef __int128 i128;
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
// const ll maxn=200005,inff=1ll<<62;
ll n,m,y,x;
struct pos{ll x,y;};
vector<vector<ll>>g;
vector<vector<bool>>vis;
ll	dx[]={-1,0,1,0},
	dy[]={0,1,0,-1};
bool check(const ll &u,const ll &v){
	return not (u<1 or u>n or v<1 or v>m or vis[u][v] or g[u][v]==1);
}
ll res=1;
void bfs(){
	queue<pos>q;
	q.push({y,x});vis[y][x]=true;
	if(g[y][x]==1){lout("-1");return;}
	while(q.size()){
		ll x=q.front().x,y=q.front().y;q.pop();
		for(ll i=0;i<4;i++){
			ll nx=x+dx[i],ny=y+dy[i];
			if(check(nx,ny)){
				res++;
				q.push({nx,ny});vis[nx][ny]=true;
			}
		}
	}
	lout(res);
}
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>n>>m>>y>>x;
	g.assign(n+5,vector<ll>(m+5));
	vis.assign(n+5,vector<bool>(m+5,false));
	for(ll i=1;i<=n;i++){
		for(ll j=1;j<=m;j++){cin>>g[i][j];}
	}
	bfs();
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
