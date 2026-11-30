#include <algorithm>
#include <iostream>
using namespace std;
#define tname "26ts10cth3"
#define ll long long 
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
const ll maxn=2005;
ll n,a[maxn],res=0;
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>n;
	for(ll i=1;i<=n;i++){cin>>a[i];}
	sort(a+1,a+n+1);
	for(ll i=1;i<=n-2;i++){
		for(ll j=i+1;j<=n-1;j++){
			ll *it=lower_bound(a+1,a+n+1,a[i]+a[j]);
			// lout(a[i]<<" "<<a[j]<<" pos: "<<it-a<<" count: "<<it-a-j-1);
			res+=it-a-j-1;
		}
	}
	lout(res);
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
