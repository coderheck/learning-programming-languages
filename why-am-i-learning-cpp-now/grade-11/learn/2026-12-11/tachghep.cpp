#include <algorithm>
#include <cctype>
#include <functional>
#include <iostream>
#include <string>
#include <utility>
using namespace std;
#define tname "tachghep"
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
	cin>>s;
	string a,d;
	for(const char &c:s){
		if(isalpha(c)){a+=tolower(c);}else if(isdigit(c)){d+=c;}
	}
	if(a.empty()){lout("KHONG CO");}else{
		sort(a.begin(),a.end());
		lout(a);
	}
	if(d.empty()){lout("-1\n-1");}else{
		string maxn=d;
		sort(maxn.begin(),maxn.end(),greater<char>());
		if(maxn[0]=='0'){lout("0\n0");}else{
			string minn=d;
			sort(minn.begin(),minn.end());
			for(ll i=1;i<(ll)minn.size();i++){
				if(minn[i]!='0'){
					swap(minn[0],minn[i]);break;
				}
			}
			lout(maxn<<"\n"<<minn);
		}
	}
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
