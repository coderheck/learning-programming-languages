#include <iostream>
using namespace std;
#define tname "tn_hsg10_26_a"
#define ll long long 
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
const ll inff=1ll<<62;
ll gcd(const ll &a,const ll &b){return b?gcd(b,a%b):a;}
ll demuoc(const ll &n){
	ll r=0;
	for(ll i=1;i*i<=n;i++){
		if(n%i==0){
			r++;
			if(i!=n/i){r++;}
		}
	}
	return r;
}
ll T,n,a,gc=inff;
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>T;
	while(T--){
		cin>>n;gc=inff;
		while(n--){cin>>a;if(gc==inff){gc=a;}else{gc=gcd(gc,a);}}
		lout(demuoc(gc));
	}
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
