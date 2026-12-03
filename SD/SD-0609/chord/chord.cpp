#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);//a min b max
		int cha=b-a;
		int ans=1e18;
		if((c>=1&&c<=9)||(c>=19)||(c>=13&&c<=15)){
			for(int i=0;i<=cha;i++){
				int x=a+i,y=b+i;
				if(y%x==0){
					ans=y;
					break;
				}
				else ans=min(ans,x*y/__gcd(x,y));
			}
		}
		if(c>=10&&c<=12){
			ans=a*b;
		}
		if(c>=16&&c<=18){
			ans=cha*2;
		}
		cout<<ans<<"\n";
	}
	return 0;
}
//the last dance
//can I win ?

//感觉上最多加到差 不能再多了 
//A=>a*b 15
//C=>abs(a-b)*2 15
//B=>也是暴力的分吧 15
//1-9 暴力 45 
//应该是除了19 20差不多了 
//最后一年了 还是无法战胜T1吗 

