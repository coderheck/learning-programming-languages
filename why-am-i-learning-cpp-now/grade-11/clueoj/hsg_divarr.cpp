#include <iostream>
using namespace std;
#define tname "hsg_divarr"
#define ll long long 
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
const ll maxn=200005;
ll n,a[maxn];
ll getsum(const ll &l,const ll &r){return a[r]-a[l-1];}
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>n;
	for(ll i=1;i<=n;i++){cin>>a[i];a[i]+=a[i-1];}
	for(ll i=1;i<=n;i++){
		if(getsum(1,i)==getsum(i+1,n)){lout(i);return 0;}
	}
	lout("0");
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
