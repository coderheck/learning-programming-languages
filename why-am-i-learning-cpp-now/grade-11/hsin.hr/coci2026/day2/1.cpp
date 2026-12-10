#include <algorithm>
#include <iostream>
#include <string>
#include <vector>
using namespace std;
#define tname "Dijamanti"
#define ll long long 
// __extension__ typedef __int128 i128;
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
const ll maxn=105;
ll n,a[maxn];
ll maxw=1,maxh=0,center;
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>n;
	for(ll i=1;i<=n;i++){
		cin>>a[i];
		maxh=max(maxh,a[i]);
		maxw+=a[i]+1;
		// if(i==n){maxw--;}
	}
	center=((maxh+1)>>1);
	vector<string>ss(maxh);
	string s;
	for(ll line=0;line<maxh;line++){
		if(ss[line].empty()){ss[line]+='|';}
		for(ll i=1;i<=n;i++){
			ss[line].append(a[i],'*');
			ss[line]+="|";
		}
	}
	// lout("center: "<<center);
	for(ll line=0;line<center;line++){
		// lout("line "<<line);
		ll l=1,r=1;
		for(ll i=1;i<=n;i++){
			// oout(a[i]<<": ");
			r=l+a[i]-1;
			ll	cc=(a[i] - 2*(center-1-line)),
				half=cc>>1,
				ccen=(r-l+1)>>1,
				tl=l+ccen-half, tr=r-ccen+half;
			// lout(tl<<" "<<tr<<" "<<cc<<" "<<l<<" "<<r);
			l=r+2;
			if(cc<0){continue;}
			for(ll j=tl;j<=tr;j++){ss[line][j]='X';}
			for(ll j=tl;j<=tr;j++){ss[maxh-line-1][j]='X';}
		}
	}
	lout(string(maxw,'-'));
	for(const string &line:ss){
		cout<<line<<"\n";
	}
	lout(string(maxw,'-'));
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
