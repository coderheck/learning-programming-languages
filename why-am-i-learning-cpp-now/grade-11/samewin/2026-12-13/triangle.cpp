#include <algorithm>
#include <cstdlib>
#include <iostream>
using namespace std;
#define tname "triangle"
#define ll long long 
// __extension__ typedef __int128 i128;
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
const ll maxn=100005;
ll n,a[maxn],b[maxn],c[maxn];
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>n;
	for(ll i=1;i<=n;i++){cin>>a[i];}
	for(ll i=1;i<=n;i++){cin>>b[i];}
	for(ll i=1;i<=n;i++){cin>>c[i];}
	sort(c+1,c+n+1);
	// for(ll i=1;i<=n;i++){cout<<c[i]<<" ";}
	// cout<<"\n";
	ll res=0;
	for(ll i=1;i<=n;i++){
		for(ll j=1;j<=n;j++){
			ll	pos1=upper_bound(c+1,c+n+1,abs(a[i]-b[j]))-c,
				pos2=lower_bound(c+1,c+n+1,a[i]+b[j])-c;
			// if(pos!=n+1){res+=n-pos+1;}
			res+=(pos2-pos1);
			// lout(a[i]<<" "<<b[j]<<" "<<pos2-pos1+1);
		}
	}
	lout(res);
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
