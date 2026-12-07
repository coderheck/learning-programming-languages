#include <iostream>
#include <vector>
using namespace std;
#define tname "bai3"
#define ll long long 
// __extension__ typedef __int128 i128;
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
const ll maxn=3005;
ll n,m;
vector<vector<ll>>g(maxn);
vector<bool>vis(maxn,false);
void dfs(const ll &u){
	vis[u]=true;
	for(const ll &v:g[u]){
		if(!vis[v]){dfs(v);}
	}
}
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>n>>m;
	for(ll i=1,u,v;i<=m;i++){
		cin>>u>>v;
		g[u].push_back(v);
		g[v].push_back(u);
	}
	ll res=0;
	for(ll i=1;i<=n;i++){
		if(!vis[i]){res++;dfs(i);}
	}
	lout(res);
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
