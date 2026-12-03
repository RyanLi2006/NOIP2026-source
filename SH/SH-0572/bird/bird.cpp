#include<bits/stdc++.h>
using namespace std;
int c,t,n,p,a[5001],xuan[15];
long long ans=0;
const int mod=1e9+7;
bool check(int l,int r){
	int lft[15]={0},rft[15]={0};
	bool good=1;
	int last0=l-1,sum=0;
	for(int i=l;i<=r;i++){
		sum+=xuan[i];
		if(xuan[i]==0){
			good=good&&check(last0+1,i-1);
			last0=i;
		}
	}
	if(last0!=l-1){
		good=good&&check(last0+1,r);
		if(good&&l==1&&r==n){
			long long fact=1;
			for(int i=1;i<=sum;i++){
				fact=fact*p%mod;
			}
			ans=(ans+fact)%mod;
			return 1;
		}
	}
	for(int i=l;i<=r;i++){
		if(xuan[i]<l||xuan[i]>r)return 0;
		if(xuan[i]>i&&xuan[xuan[i]]<=i)return 0;
		if(xuan[i]<i&&xuan[xuan[i]]>=i)return 0;
		if(!lft[xuan[i]])lft[xuan[i]]=i;
	}
	for(int i=r;i>=l;i--){
		if(!rft[xuan[i]])rft[xuan[i]]=i;
	}
	for(int i=l;i<=r;i++){
		int ll=i,rr=i;
		while(xuan[ll]==i&&ll>=l){
			ll--;
		}
		while(xuan[rr]==i&&rr<=r){
			rr++;
		}
		if(ll==lft[xuan[i]]&&rr==rft[xuan[i]]){
			if(l==1&&r==n){
				long long fact=1;
				for(int i=1;i<=sum;i++){
					fact=fact*p%mod;
				}
				ans=(ans+fact)%mod;
			}
			return 1;
		}
	}
	if(l==1&&r==n){
		long long fact=1;
		for(int i=1;i<=sum;i++){
			fact=fact*p%mod;
		}
		ans=(ans+fact)%mod;
	}
	return 1;
}
void meiju(int now){
	if(now>n){
		check(1,n);
		return ;
	}
	if(a[now]==0){
		xuan[now]=0;
		meiju(now+1);
	}
	for(int i=1;i<=n;i++){
		xuan[now]=i;
		meiju(now+1);
	}
	xuan[now]=0;                                                                                                                                      
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout); 
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(c<=2){
			meiju(1);
			cout<<ans<<endl;
		}
	}
}
/*
很久以前，一条街道旁有 n 户人家，编号为 1 到 n。某天，一只口鸟来到了这条街道，此后每天都会停在某户人家的窗前。
起初，人们的记忆可以由序列 [a 1 , . . . , a n ] 描述，其中 a i 表示第 i (1 ≤ i ≤ n)户人家的记忆中口鸟曾停留的那一户人家的编号；特别地，若 a i = 0，则这户人家还没有关于口鸟的记忆。
之后的日子里，口鸟有时会停在窗前，对街上的人们鸣。每次鸣，口鸟会停在某一户人家的窗前，歌声使相近的若干户人家产生了新的记忆，而其他人家的记忆则不会发生改变。
具体地，若口鸟停在编号为 x 的人家窗前，编号从 l 到 r 的人家听见了鸣声，其中 1 ≤ l ≤ x ≤ r ≤ n，则这次鸣会将 a l , . . . , a r 全部修改为 x。
口鸟鸣过许多次，每次停留的人家与歌声传递的范围都不尽相同，也就是说，口鸟停留的位置与歌声传递的范围均可以为任意满足要求的编号与区间。
定义序列[b 1 , . . . , b n ] 为 可达序列，当且仅当可以适当选择每次歌唱的编号和区间，使得经过若干次歌唱后，初始序列[a 1 , . . . , a n ] 能够变为序列 [b 1 , . . . , b n ]。
给定正整数 p，定义可达序列[b 1 , . . . , b n ] 的 回响值为p^S，其中S=b[1]+b[2]+……+b[n] 。
两个可达序列 [b 1,..., b n]与[b 1,...,b n]不同，当且仅至少有一户人家的记忆不同，即存在 i，使得 b i ! = b ′i 。
你需要求出，所有不同的可达序列的回响值之和对10^9 + 7 取模后的结果。
*/
