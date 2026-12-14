#include <cctype>
#include <ctype.h>
#include <iostream>
#include <string>
#include <sstream>
using namespace std;
#define tname "chuanten"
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
	stringstream ss(s);
	while (ss>>s) {
		for(char &c:s){
			if(isalpha(c)){c=tolower(c);}
		}
		string word;
		for(char &c:s){
			if(isalpha(c)){
				if(word.empty()){word+=toupper(c);}else{word+=c;}
			}
		}
		oout(word);
	}
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
