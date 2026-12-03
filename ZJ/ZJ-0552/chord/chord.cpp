#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
int zhishu[N];
bool flag[N];
int cnt=0;
void init(){
	for(int i=2;i<=100000;i++){
		if(!flag[i]){
			zhishu[++cnt]=i;
			for(int j=i*2;j<=100000;j+=i){
				flag[j]=1;
			}
		}
	}
}
struct csh{
	int shu,num;
}use[N];
int ksm(int base,int up){
	int ans=1;
	while(up){
		if(up&1)ans*=base;
		up/=2;
		base*=base;
	}
	return ans;
}
int endd=LONG_LONG_MAX-6;
void dfs(int s,int ed,int pl,int now,int big,int small,int chch){
	if(s==ed+1){
//		int ans=1e15;
		int love=(small-1)/now+1;
		int newsmall=love*now,newbig=newsmall+chch;
		endd=min(endd,newbig*newsmall/__gcd(newsmall,newbig));
		if(pl!=0){
			now*=pl;
		}
		love=ceil(small-1)/now+1;
		newsmall=love*now,newbig=newsmall+chch;
		endd=min(endd,newbig*newsmall/__gcd(newsmall,newbig));
		return;
	}
	for(int i=0;i<=use[s].num;i++){
		dfs(s+1,ed,pl,now*ksm(use[s].shu,i),big,small,chch);
	}
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	init();
	int c,t;
	cin>>c>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		int big=max(a,b),small=min(a,b);
		int cha=big-small,chch=big-small;
		if(cha==0){
			cout<<a<<endl;
			continue;
		}
		if(cha==1){
			cout<<a*b<<endl;
			continue;
		}
		int num=0;
		for(int i=1;i<=cnt;i++){
			if(cha%zhishu[i]==0){
				num++;
				use[num].shu=zhishu[i];
			}
			while(cha%zhishu[i]==0){
				cha/=zhishu[i];
				use[num].num++;
			}
		}
		dfs(1,num,cha,1,big,small,chch);
		cout<<endd<<endl;
		endd=LONG_LONG_MAX-6;
	}
	return 0;
}//big#Surprise@26
/*
0 3
900000001 999999991
1000000000 999999999
1000000000 999990000
*/
