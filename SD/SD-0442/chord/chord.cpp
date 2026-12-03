#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int C,T;
ll a,b;
ll ans;
int prime[]={0,2,3,5,7,11,13,17,19,21};
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>a>>b;
		if(abs(a-b)==0){
			cout<<a;
		}
		else if(abs(a-b)==1){
			cout<<a*b;
		}
		else if(a==1||b==1){
			cout<<max(a,b);
		}
		else{
			ll c=min(a,b),d=max(a,b);
			ll cha=d-c;
			ll tmp=cha;
			ll ans;
			ll now=(c/cha+1)*cha;
			if((now+cha)%cha==0){
				ans=(d/cha+1)*now;
			}
			else{
				ans=c*d;
			}
			for(int i=1;i<=9;i++){
				while(tmp&&tmp%prime[i]==0){
					tmp/=prime[i];
					now=(c/tmp+1)*tmp;
					if((now+cha)%now==0){
						ans=min(now+cha,ans);
					}
				}
			}
			cout<<ans;
		}
		if(T>0) cout<<"\n";
	}
	return 0;
}
//freopen("chord6.in","r",stdin); 
//希望能上迷惑行为大赏。 
//洛谷UID忘记了，但是QQ号是2977136487。 
//应该是我OI生涯的最后15分钟了。 
//T1chord4没调出来，不知道能得多少分，反正应该没有一等。
//我现在身心状态其实都挺差的，可能会休学（吧
//感谢OI，陪伴我走到高中，在我灰暗的学习生活中给我照亮了一片乌托邦。
//感谢我在OI路上遇到的朋友们，你们陪我走过了那么多美好的时光。
//感谢老师和父母，愿意支持我的OI学习。
//AFO. 
/*
飞过河滩
挥一挥一去不回还
一去不回还
风起水起难靠岸
白鸟白鸟不要回头望
你要替我飞去那地方
一去那地方
那是你我共同故乡
别回来
我将终究顺流入大海
顺流入大海
海不问我从何处来
长风长风飘在山海间
白鸟白鸟展翅入苍天
一去入苍天
苍天远比海更远
一去入苍天
苍天远在海背面 
*/
