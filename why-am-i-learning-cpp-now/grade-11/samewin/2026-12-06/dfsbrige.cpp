#include <iostream>
#include <vector>
using namespace std;
#define tname "dfsbrige"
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
vector<bool>vis;
ll res=0;
void dfs(const ll &u){
	vis[u]=true;
	for(const ll &v:g[u]){
		if(not vis[v]){dfs(v);}
	}
}
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>n>>m;
	g.assign(n+5,vector<ll>());
	vis.assign(n+5,false);
	while(m--){
		ll u,v;cin>>u>>v;
		g[u].push_back(v);
		g[v].push_back(u);
	}
	for(ll i=1;i<=n;i++){
		if(not vis[i]){dfs(i);res++;}
	}
	lout(res-1);
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
