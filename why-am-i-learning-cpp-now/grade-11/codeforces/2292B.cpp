#include <algorithm>
#include <iostream>
using namespace std;
#define tname "2292B"
#define ll long long 
// __extension__ typedef __int128 i128;
const ll maxn=200005;
ll n,k,p,a[maxn];
void solve(){
	cin>>n>>k>>p;
	for(ll i=1;i<=n;i++){cin>>a[i];}
	sort(a+1,a+n+1);
	for(ll i=1;i<=n;i++){a[i]+=a[i-1];}
	ll res=0;
	ll i=1;
	while(i+k-1<=n and p>a[i+k-1]-a[i-1]){
		i+=k;
		res+=p;
		// cout<<i<<" ";
	}
	if(i>n){cout<<res<<"\n";return;}
	// cout<<i<<" "<<n<<"\n";
	cout<<res+(a[n]-a[i-1])<<"\n";
}
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	ll t=1;
	cin>>t;
	while(t--){solve();}
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
