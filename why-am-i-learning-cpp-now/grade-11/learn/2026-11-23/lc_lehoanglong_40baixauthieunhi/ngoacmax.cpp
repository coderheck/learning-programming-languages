#include <algorithm>
#include <iostream>
#include <string>
#include <stack>
using namespace std;
#define tname "ngoacmax"
#define ll long long 
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
// const ll maxn=1000005;
string s;ll res=0;
void _st(){
	stack<char>st;
	st.push(-1);
	for(ll i=0;i<(ll)s.size();i++){
		if(s[i]=='('){
			st.push(i);
		}else{
			st.pop();
			if(st.empty()){
				st.push(i);
			}else{
				res=max(res,i-st.top());
			}
		}
	}
}
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>s;
	// _dp();
	_st();
	lout(res);
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
