#include <cctype>
#include <cstddef>
#include <iostream>
#include <sstream>
#include <string>
#include <vector>
using namespace std;
#define tname "bangten"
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
	string tmp;
	for(const char &c:s){if(c=='-'){tmp+=" - ";}else{tmp+=c;}}
	stringstream ss(tmp);
	vector<string>st;
	while(ss>>s){
		if(s=="-"){
			st.push_back(s);
			continue;
		}
		for(char &c:s){c=tolower(c);}
		s[0]=toupper(s[0]);
		st.push_back(s);
	}
	for(size_t i=0;i<st.size();i++){
		cout<<st[i];
		if(i+1==st.size() or st[i+1]=="-" or st[i]=="-"){continue;}
		cout<<" ";
	}
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
