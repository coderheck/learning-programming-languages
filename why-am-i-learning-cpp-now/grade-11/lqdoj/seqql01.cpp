#include <iostream>
using namespace std;
#define tname "seqql01"
#define ll long long 
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
// const ll maxn=200005,inff=1ll<<62;
ll sum(const ll &l,const ll &r,const ll &d){
	if(l>r){return 0;}
	ll n=(r-l)/d+1;
	return n*(l+r)/2;
}
ll a,b;
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>a>>b;
	ll l=a+1,r=b-1;
	if(l>r){lout("0");return 0;}
	ll	tot=sum(l,r,1),
		mod2_l= l + (2 - l%3 + 3) % 3,
		mod2_r= r - (r%3 - 2 + 3) % 3,
		mod2_t=sum(mod2_l,mod2_r,3);
	lout(tot-mod2_t);
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
