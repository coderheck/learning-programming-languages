#include <iostream>
#include <vector>
using namespace std;
#define tname "c11bc2"
#define ll long long 
#define vec vector
// __extension__ typedef __int128 i128;
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
// const ll maxn=200005,inff=1ll<<62;
ll n,m;
vec<vec<ll>>g;
void dfs(vec<bool>&vis,const ll &u){
	vis[u]=true;
	for(const ll &v:g[u]){
		if(not vis[v]){dfs(vis,v);}
	}
}
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>n>>m;
	g.assign(n+5,vec<ll>());
	for(ll i=2,x,k;i<=n;i++){
		cin>>x>>k;
		if(k==1){
			g[i].push_back(x);
			g[x].push_back(i);
		}
	}
	for(ll i=1,x,y;i<=m;i++){
		cin>>x>>y;
		vec<bool>vis(n+5,false);
		dfs(vis,x);
		lout((vis[y] ? "NO" : "YES"));
	}
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
