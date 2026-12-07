#include <iostream>
using namespace std;
#define tname "dynamicallowcate"
#define ll long long 
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
// const ll maxn=200005,inff=1ll<<62;
ll c,n,res=0,cur=0;
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>c>>n;
	while(n--){
		if(cur<c){
			res++;cur++;
			// lout(c<<" "<<cur<<" "<<res);
		}else{
			c<<=1; cur++; res+=cur; 
			// lout(c<<" "<<cur<<" "<<res);
		}
	}
	lout(res);
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
