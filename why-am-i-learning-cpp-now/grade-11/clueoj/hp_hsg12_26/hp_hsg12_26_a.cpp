#include <cctype>
#include <iostream>
#include <string>
using namespace std;
#define tname "hp_hsg12_26_a"
#define ll long long 
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
// const ll maxn=200005,inff=1ll<<62;
string s;
ll n;
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>s;n=s.size();s="^"+s;
	ll ac=0,nc=0;
	for(ll i=1;i<=n;i++){
		if(isalpha(s[i])){ac++;}else{nc++;}
	}
	if(ac==0 or nc==0){lout("0");return 0;}
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
