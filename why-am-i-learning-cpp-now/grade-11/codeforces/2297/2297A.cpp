#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;
#define tname "2297A"
#define ll long long 
// __extension__ typedef __int128 i128;
const ll maxn=200005;
ll a[maxn],sum[maxn];
void solve(){
	ll n,x,res=-1;cin>>n>>x;
	vector<ll>a(n+5);
	vector<ll>b,c;
	for(ll i=0;i<n;i++){cin>>a[i];}
	b=a;
}
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	ll t;cin>>t;
	while(t--){solve();}
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
