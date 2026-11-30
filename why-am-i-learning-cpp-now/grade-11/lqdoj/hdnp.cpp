#include <iostream>
using namespace std;
#define tname "hdnp"
#define ll long long 
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
// const ll maxn=200005,inff=1ll<<62;
string s;
ll x=0,n=0;
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>s;n=s.size()-1;
	for(const char &c:s){x+=(((c-'0')*1ll)<<n);n--;}
	lout(x);
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
