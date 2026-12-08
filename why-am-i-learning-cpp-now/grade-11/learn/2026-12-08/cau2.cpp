#include <cctype>
#include <iostream>
#include <string>
#include <sstream>
using namespace std;
#define tname "cau2"
#define ll long long 
// __extension__ typedef __int128 i128;
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
// const ll maxn=200005,inff=1ll<<62;
bool pal(const string &s,ll l,ll r){
	while(l<r){
		if(s[l]!=s[r]){return false;}
		l++;r--;
	}
	return true;
}
bool npal(const string &s){
	ll l=0,r=s.size()-1;
	while(l<r){
		if(s[l]!=s[r]){
			return pal(s,l+1,r) or pal(s,l,r-1);
		}
		l++;r--;
	}
	return true;
}
char sshift(const char &c,ll d){
	d%=26;
	return 'a'+(c-'a'+d)%26;
}
string s,word;
ll res=0;
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	getline(cin,s);
	stringstream ss(s);
	while(ss>>word){
		for(char &c:word){c=tolower(c);c=sshift(c,word.size());}
		oout(word);
		if(npal(word)){res++;}
	}
	lout("\n"<<res);
	// lout(sshift('z',1));
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
