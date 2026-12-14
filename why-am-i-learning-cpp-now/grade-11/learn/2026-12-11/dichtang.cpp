#include <cctype>
#include <iostream>
#include <string>
using namespace std;
#define tname "dichtang"
#define ll long long 
// __extension__ typedef __int128 i128;
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
// const ll maxn=200005,inff=1ll<<62;
char shift(const char &c,const ll &d){
	char b=isupper(c) ? 'A' : 'a';
	return b+(c-b+d)%26;
}
ll k;string s;
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>k;cin.ignore();
	getline(cin,s);
	k=-k;
	k=(k%26+26)%26;
	ll cur=k;
	for(char &c:s){
		if(isalpha(c)){
			c=shift(c,cur);
			cur=(cur+k)%26;
		}
	}
	lout(s);
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
