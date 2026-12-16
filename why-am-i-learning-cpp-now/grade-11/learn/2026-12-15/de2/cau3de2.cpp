#include <iostream>
#include <algorithm>
using namespace std;
#define tname "cau3de2"
#define ll long long
// __extension__ typedef __int128 i128;
const ll maxn=100005,inff=1ll<<62;

ll a[maxn];
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	ll n,k;
	cin>>n>>k;
	ll cur=-inff,ans=-inff;
	for(ll i=0;i<n;i++){
		cin>>a[i];
		cur=max(a[i],cur+a[i]);
		ans=max(ans,cur);
	}
	cout<<ans<<"\n";
	k%=n;
	for(ll i=0;i<n;i++){
		cout<<a[(i-k+n)%n]<<" ";
	}
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
