#include <algorithm>
#include <iostream>
#include <string>
using namespace std;
// #define tname "2023bphsg12b"
#define tname "xaucon"
#define ll long long 
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
// const ll maxn=200005,inff=1ll<<62;
string s;
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>s;
	ll res=0,cur=0;
	for(const char &c:s){
		cur = (c=='1') ? 0 : cur+1;
		res=max(res,cur);
	}
	lout(res);
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
