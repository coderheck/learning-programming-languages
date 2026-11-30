#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;
#define tname "sqiufgame"
#define ll long long 
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
const ll maxn=105;
ll n,m,a[maxn],b[maxn],c[maxn],res=0;
vector<vector<ll>>q; // merge của b[] và c[]
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>n>>m;
	for(ll i=1;i<=n;i++){cin>>a[i];}
	for(ll i=1;i<=m;i++){cin>>b[i];}
	for(ll i=1;i<=m;i++){cin>>c[i];}
	q.assign(n+5,vector<ll>());
	for(ll i=1;i<=m;i++){q[b[i]].push_back(c[i]);}
	for(ll i=1;i<=n;i++){
		sort(q[i].begin(),q[i].end()); // lo -> hi
		for(const ll &x:q[i]){
			if(a[i]-x>=0){res++;a[i]-=x;}else{break;}
		}
	}
	lout(res);
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
