#include <iostream>
using namespace std;
#define tname "2"
#define ll long long 
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
// const ll maxn=200005,inff=1ll<<62;
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	const ll n=4000000;
	ll x1=0,x2=1,cur=0,res=0;
	while(x1+x2<=n){
		cur=x1+x2;
		if(not(cur&1)){res+=cur;}
		x1=x2,x2=cur;
	}
	lout(res);
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
