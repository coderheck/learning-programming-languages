#include <iostream>
using namespace std;
#define tname "cuaso"
#define ll long long 
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
// const ll maxn=200005,inff=1ll<<62;
string s,t;
ll cnt[128]={0};
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>s>>t;
	for(const char &c:t){cnt[int(c)]++;}
	ll m=t.size(),bestlen=s.size()+1,bestst=-1;
	ll l=0;
	for(ll r=0;r<(ll)s.size();r++){
		int cr=s[r];
		if(cnt[cr]>0){m--;}
		cnt[cr]--;
		while(m==0){
			if(r-l+1<bestlen){bestlen=r-l+1;bestst=l;}
			int cl=s[l];
			cnt[cl]++;
			if(cnt[cl]>0){m++;}
			l++;
		}
	}
	if(bestst==-1){
		lout("-1");
	}else{
		lout(s.substr(bestst,bestlen));
	}
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
