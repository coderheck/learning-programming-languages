#include <cctype>
#include <iostream>
#include <string>
#include <unordered_map>
using namespace std;
#define tname "danhba"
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
string line;ll n;
umap<string,ll>cnt;
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cnt.max_load_factor(0.25);
	cin>>n;
	cnt.reserve(n+5);
	cin.ignore();
	while(getline(cin,line)){
		// lout(line<<": ");
		string d;
		for(const char &c:line){if(isdigit(c)){d+=c;}}
		if(d.size()==11 and d[0]=='8' and d[1]=='4'){
			d="0"+d.substr(2);
		}
		if(d.size()==10 and d[0]=='0'){
			cnt[d]++;
			lout(d.substr(0,4)<<"."<<d.substr(4,3)<<"."<<d.substr(7,3));
		}else{
			lout("SAI");
		}
	}
	lout(cnt.size());
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
