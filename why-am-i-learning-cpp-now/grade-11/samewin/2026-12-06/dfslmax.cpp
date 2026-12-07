#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;
#define tname "dfslmax"
#define ll long long 
// __extension__ typedef __int128 i128;
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
// const ll maxn=200005,inff=1ll<<62;
ll n,m,s,res=1;
vector<vector<ll>>g;
void dfs(const ll &u,const ll &p,const ll &cur){
	res=max(res,cur);
	for(const ll &v:g[u]){
		if(v==p){continue;}
		dfs(v,u,cur+1);
	}
}
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>n>>m>>s;
	g.assign(n+5,vector<ll>());
	while(m--){
		ll u,v;cin>>u>>v;
		g[u].push_back(v);
		g[v].push_back(u);
	}
	dfs(s,-1,1);
	lout(res);
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
