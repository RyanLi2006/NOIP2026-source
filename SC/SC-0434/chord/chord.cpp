#include<cstdio>
#include<iostream>
#include<algorithm>
using namespace std;
typedef long long ll;
int C,T;
ll a[1000000001],b[1000000001],ans[1000000001],t[1000000001];
//t为两个值之差的绝对值，t0为两个值之间的最大值
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d %d",&C,&T);
	for(int i=1;i<=T;++i){
		scanf("%lld %lld",&a[i],&b[i]);
		t[i]=abs(a[i]-b[i]);
		if(a[i]==b[i]){
			ans[i]=a[i];
			t[i]=-1;
		}
		if(a[i]%b[i]==0||b[i]%a[i]==0){
			ans[i]=max(a[i],b[i]);
			t[i]=-1;
		}
	}
	for(int i=1;i<=T;++i){
		int t0=max(a[i],b[i]);
		int t1=min(a[i],b[i]);
		if(t[i]==1){
			ans[i]=a[i]*b[i];
			continue;
		}
		if(t[i]>0){
			for(int x=1;x<=t0;++x){
				if((t0+x)%t[i]==0||t[i]%(t1+x)==0){
					ans[i]=(t0+x);
					break;
				}
			}
		}
	}
	for(int i=1;i<=T;++i){
		printf("%lld",ans[i]);
		printf("\n");
	}
	return 0;
}
//样例点1：
//0 7
//5 11
//9 9
//8 3
//3 8
//4 13
//999999999 1000000000
//398999 1198999 
//样例点2：
//0 4
//1 1
//1000 1
//4 13
//999 1000 