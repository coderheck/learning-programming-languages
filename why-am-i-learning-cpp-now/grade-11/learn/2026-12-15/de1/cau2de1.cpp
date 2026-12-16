#include <iostream>
#include <string>
#include <algorithm>
using namespace std;
#define tname "cau2de1"
#define ll long long 
// __extension__ typedef __int128 i128;
// const ll maxn=200005,inff=1ll<<62;

ll cnt[26];
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	string a,b,t;ll k;cin>>a>>b>>k;
	int i=0,j=0,na=a.size(),nb=b.size();
	while(i<na or j<nb){
		if(i<na){
			ll len=min(k,(ll)na-i);
			t.append(a,i,len);
			i+=len;
		}
		if(j<nb){
			int len=min(k,(ll)nb-j);
			t.append(b,j,len);
			j+=len;
		}
	}
	ll aa=0,best=0;
	for(int i=0;i<(int)t.size();i++){
		cnt[t[i]-'a']++;
		if(i>0&&t[i]==t[i-1]){aa++;}
	}
	for(int c=1;c<26;c++){
		if(cnt[c]>cnt[best]){best=c;}
	}
	cout<<t<<"\n"<<char('a'+best)<<" "<<cnt[best]<<"\n"<<aa<<"\n";
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
