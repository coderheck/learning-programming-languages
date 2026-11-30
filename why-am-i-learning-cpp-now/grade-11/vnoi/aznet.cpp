#include <iostream>
#include <vector>
using namespace std;
#define tname "aznet"
#define ll long long 
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
const ll maxn=200005;
ll T,n,m,a[maxn],b[maxn];
struct edge{
	ll u,v,w;
	bool operator<(const edge &rhs)const{return w<rhs.w;}
};
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>T;
	while(T--){
		vector<edge>g;
		cin>>n>>m;
		for(ll i=1;i<=n-1;i++){cin>>a[i]>>b[i];}
		for(ll i=1,u,v,t;i<=m;i++){
			cin>>u>>v>>t;
			g.push_back({u,v,(t==1 ? a[i] : b[i])});
		}
		for(ll 
	}
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
