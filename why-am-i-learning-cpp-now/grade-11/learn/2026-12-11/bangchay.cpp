#include <cctype>
#include <iostream>
#include <string>
using namespace std;
#define tname "bangchay"
#define ll long long 
// __extension__ typedef __int128 i128;
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
// const ll maxn=200005,inff=1ll<<62;
string s;ll m;
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>m;cin.ignore();
	getline(cin,s);
	ll n=s.size();
	ll shiftpos = m%n, shiftalpha = m%26, shiftdigit = m%10;
	string res;
	for(ll i=0;i<n;i++){
		char c = s[ (i+shiftpos) % n ];
		if(islower(c)){
			c = 'a' + (c - 'a' + shiftalpha)%26;
		}else if(isupper(c)){
			c = 'A' + (c - 'A' + shiftalpha)%26;
		}else if(isdigit(c)){
			c = '0' + (c - '0' + shiftdigit)%10;
		}
		res+=c;
	}
	lout(res);
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
