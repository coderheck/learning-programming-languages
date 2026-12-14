#include <iostream>
#include <algorithm>
using namespace std;
#define tname "dn_hsg9_26_d"
// #define tname "dhh"
#define ll long long 
// __extension__ typedef __int128 i128;
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
const ll maxn=100005;
ll n,s,a[maxn],sum[maxn],dp[maxn],nxt[maxn];
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>n>>s;
	for(ll i=1;i<=n;i++){cin>>a[i];sum[i]=sum[i-1]+a[i];}
	// dp[i] = độ đẹp của tất cả các đoạn con bắt đầu tại i
	// giả thiết: S >= max(a_i)
	// khi đó dp[n] = 1
	// res = ∑ [n, i=1](dp[i]), dp ngược từ n
	// dp[i] = n - i + 1 + dp[R_i + 1]
	// xác định R_i lớn nhất sao cho sum[i, R_i] <= S
	for(ll i=1;i<=n;i++){
		ll l=i,r=n,m,ri=-1;
		while(l<=r){
			m=(l+r)>>1;
			if(sum[m]-sum[i-1]<=s){ri=m;l=m+1;}else{r=m-1;}
		}
		nxt[i]=ri;
	}
	ll res=0;
	for(ll i=n;i>=1;i--){
		dp[i]=n-i+1+dp[nxt[i]+1];
		res+=dp[i];
	}
	lout(res);
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
