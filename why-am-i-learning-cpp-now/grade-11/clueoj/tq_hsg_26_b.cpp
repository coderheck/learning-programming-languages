#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;
#define tname "tq_hsg_26_b"
#define ll long long 
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
const ll maxn=1000000;
vector<ll>sd;
ll n,a[maxn+5],maxx=0;
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>n;
	for(ll i=1;i<=n;i++){cin>>a[i];maxx=max(maxx,a[i]);}
	sd.assign(maxx+5,0);
	for(ll i=1;i<=maxx;i++){
		for(ll j=i;j<=maxx;j+=i){sd[j]+=i;}
	}
	for(ll i=1;i<=n;i++){oout(sd[a[i]]);}
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
