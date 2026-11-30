#include <cctype>
#include <iostream>
#include <stack>
#include <string>
using namespace std;
#define tname "giaimalong"
#define ll long long 
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
// const ll maxn=200005,inff=1ll<<62;
stack<ll>cc;stack<string>ss;
string s,res;
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>s;
	ll k=0;
	for(const char &c:s){
		if(isdigit(c)){
			k=k*10+(c-'0');
		}else if(c=='['){
			cc.push(k);k=0;
			ss.push(res);res="";
		}else if(c==']'){
			ll tt=cc.top();cc.pop();
			string pre=ss.top();ss.pop();
			while(tt--){pre+=res;}
			res=pre;
		}else{res+=c;}
	}
	lout(res);
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
