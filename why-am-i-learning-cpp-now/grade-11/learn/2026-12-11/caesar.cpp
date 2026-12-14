#include <cctype>
#include <iostream>
#include <string>
using namespace std;
#define tname "caesar"
#define ll long long 
// __extension__ typedef __int128 i128;
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
// const ll maxn=200005,inff=1ll<<62;
string s;ll t,k;
char shift(const char &c){
	char b=isupper(c) ? 'A' : 'a';
	return b+(c-b+k)%26;
}
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>t>>k;cin.ignore();
	if(t==2){k=-k;}
	k=(k%26+26)%26;
	getline(cin,s);
	for(char &c:s){
		if(isalpha(c)){c=shift(c);}
	}
	lout(s);
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
