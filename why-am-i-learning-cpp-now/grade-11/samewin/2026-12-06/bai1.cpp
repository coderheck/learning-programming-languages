#include <iostream>
#include <vector>
using namespace std;
#define tname "bai1"
#define ll long long 
// __extension__ typedef __int128 i128;
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
const ll maxn=200005;
ll n,m,k;
// struct edge{ll v;};
vector<vector<ll>>g(maxn);
vector<bool>vis(maxn,false);
void dfs(const ll &u){
	vis[u]=true;
	for(const ll &v:g[u]){
		if(vis[v]==false){
			vis[v]=true;
			dfs(v);
		}
	}
}
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>n>>m>>k;
	for(ll i=1,u,v;i<=m;i++){
		cin>>u>>v;
		g[u].push_back(v);
		g[v].push_back(u);
	}
	dfs(1);
	lout((vis[k] ? "yes" : "no"));
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
