#include <iostream>
#include <string>
using namespace std;
#define tname "maso"
#define ll long long 
// __extension__ typedef __int128 i128;
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
// const ll maxn=200005,inff=1ll<<62;
string s,res;ll t;
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>t;cin.ignore();
	getline(cin,s);
	if(t==1){
		for(const char &c:s){res+=to_string(int(c));}
		lout(res);
	}else{
		int p=0;
		for(const char &c:s){
			p=p*10+c-'0';
			// https://www.rapidtables.com/code/text/ascii-table.html
			if((p>=33 and p<=126)){res+=char(p);p=0;}
		}
		lout(res);
	}
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
