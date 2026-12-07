#include <algorithm>
#include <cstdlib>
#include <iostream>
#include <utility>
using namespace std;
#define tname "cwater"
#define ll long long 
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
// const ll maxn=200005,inff=1ll<<62;
ll gcd_e(const ll &a,const ll &b,ll &x,ll &y){
	if(b==0){return x=1,y=0,a;}
	ll d=gcd_e(b,a%b,y,x);
	y-=a/b*x;
	return d;
}
ll k,a,b,c,x,y;
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>k;
	while(k--){
		cin>>a>>b>>c;
		if(a>b){swap(a,b);}
		ll g=gcd_e(a,b,x,y);
		if(c%g){lout("-1");continue;}
		a/=g, b/=g, c/=g;
		x = (x%b + b)%b * (c%b)%b;
		y = (c - a*x)/b;
		lout( min(abs(x)+abs(y), abs(x-b)+abs(y+a)) );
	}
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
