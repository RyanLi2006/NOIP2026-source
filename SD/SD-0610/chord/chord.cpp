#include<bits/stdc++.h>
using namespace std;
long long a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(abs(a-b)==1){
			cout<<a*b<<'\n';
			continue;
		}
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		long long maxx=max(a,b),minn=min(a,b),ans=(a*b)/__gcd(a,b);
		if(maxx%minn==0){
			cout<<maxx<<'\n';
			continue;
		}
		/*for(int i=1;i<=5e5;i++){
			//ans=min(ans,((maxx+i)*(minn+i))/__gcd(maxx+i,minn+i));
			if((maxx+i)%(minn+i)==0){
				ans=maxx+i;
				break;
			}
		}*/
		long long cnt=maxx-minn;
		for(int m=2;m<=1e6;m++){
			if((maxx-m*minn)%(m-1)==0&&(maxx-m*minn)*(m-1)>0){
				ans=((maxx-minn)*m)/(m-1);
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
/*
?找第一个大数模小数为0的地方？
怎么是数学啊？！ 
劳苦倦极，未尝不呼天也，疾痛惨怛，未尝不呼父母也。
还以为有机会，结果是想多了喝高了。
神秘式子推不动，只能硬头皮枚举了。
CCF能不能放宽时间限制，让我枚举到1e9啊！？

做了T2。
？超级大模拟？
想不到用啥数据结构优化。
感觉纯粹模拟复杂度就挺优秀的？
输入有点多啊，还有这多测不用清空。。。吧？
感觉自己老brave了。

T3T4是啥？不知道。
暴力都打不动。 
*/
