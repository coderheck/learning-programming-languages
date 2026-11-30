#include <algorithm>
#include <iostream>
#include <string>
using namespace std;
#define tname "nguyenam"
#define ll long long 
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
// const ll maxn=200005,inff=1ll<<62;
string s;ll m,n=0;
bool isvv(const char &c){
	return c=='u' or c=='e' or c=='o' or c=='a' or c=='i';
}
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>s>>m;n=s.size();s="&"+s;
	ll uu=0,res=0;
	for(ll i=1;i<=m;i++){
		if(isvv(s[i])){uu++;}
	}
	res=max(uu,res);
	for(ll l=1,r=0;l+m<=n;l++){
		if(isvv(s[l])){uu--;}
		r=l+m;
		if(isvv(s[r])){uu++;}
		res=max(res,uu);
	}
	lout(res);
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC

