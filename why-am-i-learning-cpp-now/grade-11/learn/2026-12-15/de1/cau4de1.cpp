#include <iostream>
#include <stack>
using namespace std;
#define tname "cau4de1"
#define ll long long 
// __extension__ typedef __int128 i128;
const ll maxn=200005,inff=1ll<<62;
ll a[maxn],ans[maxn];
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	ll n;cin>>n;
	for(ll i=1;i<=n;i++) cin>>a[i];
	stack<ll>st;
	for(ll i=n;i>=1;i--){
		while(st.size() and a[st.top()]<=a[i]){st.pop();}
		ans[i] = st.empty() ? 0 : st.top()-i;
		st.push(i);
	}
	for(ll i=1;i<=n;i++){cout<<ans[i]<<" ";}
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
