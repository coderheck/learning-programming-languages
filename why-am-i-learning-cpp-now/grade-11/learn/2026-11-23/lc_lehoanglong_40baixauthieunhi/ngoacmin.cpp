#include <iostream>
#include <string>
#include <stack>
using namespace std;
#define tname "ngoacmin"
#define ll long long 
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
// const ll maxn=200005,inff=1ll<<62;
string s;
stack<char>st;
ll a=0,b=0;
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>s;
	for(const char &c:s){
		if(c=='('){
			st.push(c);
		}else if(c==')'){
			if(st.size()){st.pop();}else{a++;}
		}
	}
	b=st.size();
	if((a+b)&1){lout("-1");return 0;}
	lout((a+1)/2 + (b+1)/2);
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
