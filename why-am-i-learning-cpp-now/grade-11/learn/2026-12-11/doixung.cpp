#include <algorithm>
#include <cctype>
#include <iostream>
#include <string>
using namespace std;
#define tname "doixung"
#define ll long long 
// __extension__ typedef __int128 i128;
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
	getline(cin,s);
	string p;
	for(const char &c:s){
		if(isalpha(c)){p+=tolower(c);}
	}
	ll n=p.size(),res=0;
	for(ll i=0;i<n/2;i++){
		ll j=n-i-1;
		if(p[i]!=p[j]){
			res++;
			char minn=min(p[i],p[j]);
			p[i]=p[j]=minn;
		}
	}
	lout(res<<"\n"<<p);
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
