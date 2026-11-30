#include <iostream>
#include <vector>
using namespace std;
#define tname "26ts10dla3"
#define ll long long 
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
const ll maxn=100005;
ll n,q,a[maxn],maxx=0,l,r,k;
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>n>>q;
	vector<ll>sd(maxn,0);
	for(ll i=1;i<=maxn-5;i++){
		for(ll j=i;j<=maxn-5;j+=i){sd[j]+=i;}
	}
	for(ll i=1;i<=n;i++){
		cin>>a[i];
		a[i]=(sd[a[i]]%3==0);
		a[i]+=a[i-1];
	}
	while(q--){
		cin>>l>>r>>k;
		lout((a[r]-a[l-1]>=k ? "YES" : "NO"));
	}
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
