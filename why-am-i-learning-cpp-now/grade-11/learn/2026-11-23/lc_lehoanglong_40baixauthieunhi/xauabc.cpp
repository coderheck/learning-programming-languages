#include <algorithm>
#include <iostream>
using namespace std;
#define tname "xauabc"
#define ll long long 
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
// const ll maxn=200005,inff=1ll<<62;
string s;ll a=0,b=0,c=0,res=0;
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>s;
	for(ll i=1;i<=(ll)s.size();i++){
		if(s[i-1]=='a'){a=i;}else if(s[i-1]=='b'){b=i;}else{c=i;}
		res+=min(min(a,b),c);
	}
	lout(res);
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
