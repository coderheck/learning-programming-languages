#include <cctype>
#include <iostream>
#include <string>
#include <vector>
using namespace std;
#define tname "tongso"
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
ll res=0;
void bigAdd(string &res,string a,string b){
	ll sz=max(a.size(),b.size());
	res.resize(sz);
	while((ll)a.size()<sz){a='0'+a;}
	while((ll)b.size()<sz){b='0'+b;}
	ll car=0;
	for(ll i=sz-1;i>=0;i--){
		ll t=(a[i]-'0')+(b[i]-'0')+car;
		car=t/10;t%=10;
		res[i]=char('0'+t);
	}
	if(car){res='1'+res;}
}
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	getline(cin,s);
	for(const char &c:s){
		if(isdigit(c)){res+=c-'0';}
	}
	lout(res);
	vector<string>ss;
	string a;
	for(const char &c:s){
		if(isdigit(c)){
			a.push_back(c);
		}else if(a.size()){
			while(a.size() and a[0]=='0'){a.erase(0,1);}
			if(a.size()){ss.push_back(a);a="";}
		}
	}
	while(a.size() and a[0]=='0'){a.erase(0,1);}
	if(a.size()){ss.push_back(a);a="";}
	string sum="0";
	for(const string &p:ss){bigAdd(sum,sum,p);}
	lout(sum);
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
