//SN-0039 张宸华 西安高新第一中学 
//半个小时获得了超过去年四个半小时的分数XD
//早知道昨天应该看下数论的，好在这题没有太难
//西西弗保佑我不要伪啊啊啊 
#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int a,b;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		int cs=a*b/__gcd(a,b);
		int cval=abs(a-b),ans=cs;
		if(a<b) swap(a,b);
		for(int i=1;i*i<=cval;i++){
			if(cval%i==0){
				int gcd_val=i,k=cval/i;
				int x=gcd_val-(a%gcd_val);
				ans=min(ans,(a+x)*(b+x)/gcd_val);
				swap(gcd_val,k);
				x=gcd_val-(a%gcd_val);
				ans=min(ans,(a+x)*(b+x)/gcd_val);
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

0 4
1 1
1000 1
4 13
999 1000
*/
