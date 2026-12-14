#include <algorithm>
#include <cctype>
#include <iostream>
#include <sstream>
#include <string>
#include <vector>
#include <unordered_map>
using namespace std;
#define tname "demtu"
#define ll long long 
#define umap unordered_map
// __extension__ typedef __int128 i128;
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
// const ll maxn=200005,inff=1ll<<62;
string s;
struct ans{
	string s;ll c;
	bool operator<(const ans &rhs)const{
		return c!=rhs.c ? c>rhs.c : s<rhs.s;
	}
};
umap<string,ll>cnt;
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	getline(cin,s);
	for(char &c:s){
		if(isalpha(c)){
			c=tolower(c);
		}else{
			c=' ';
		}
	}
	ll wc=0;
	vector<ans>res;
	stringstream ss(s);
	while(ss>>s){cnt[s]++;wc++;}
	for(umap<string,ll>::iterator i=cnt.begin();i!=cnt.end();i++){
		res.push_back({i->first,i->second});
	}
	sort(res.begin(),res.end());
	lout(wc<<"\n"<<cnt.size()<<"\n"<<res[0].s<<" "<<res[0].c);
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
