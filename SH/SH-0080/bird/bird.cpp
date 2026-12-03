#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int read(){
	char ch=getchar();
	int op=1,x=0;
	while(ch<'0'||ch>'9'){
		if(ch=='-'){
			op=-1;
		}
		ch=getchar();
	}
	while('0'<=ch&&ch<='9'){
		x=x*10+ch-'0';
		ch=getchar();
	}
	return op*x;
}
const int MOD=1e9+7;
int poww(int x,int k){
	int res=1,t=x;
	while(k){
		if(k&1){
			res=res*t%MOD;
		}
		t=t*t%MOD;
		k>>=1;
	}
	return res%MOD;
}
int C,T;
int n,p;
const int N=5009;
int g[N],dp[N],a[N],md[N];
int s3[10]={1,1,2,3,4,4,2,2,2,1};
int check(){
	for(int i=1;i<=n;i++){
		int u=a[i];
		if(a[i]==md[i]){
			continue;
		}
		if(a[i]==0&&md[i]!=0){
			return 0;
		}
//		while(u!=a[u]){
			int l=min(i,a[i]);
			int r=max(i,a[i]);
			for(int j=l;j<=r;j++){
				if(a[j]!=a[i]&&j!=a[j]){
					return 0;
				}
			}
//			if((a[u]-u)*(a[a[u]]-a[u])<0){
//				return 0;
//			}
//			if((u+a[u])/2!=a[u]){
//				return 0;
//			}
//			u=a[u];
//		}
	}
	return 1;
}
void solve(){
	int ans=0;
	for(int i=0;i<(poww(10,n)-1);i++){
		int k=n,t=i,res=0,fg=1;
		for(int i=1;i<=n;i++){
			a[i]=0;
		}
		while(t){
			a[k]=t%10;
			t/=10;
			res+=a[k];
			if(a[k]>n){
				fg=0;
				break;
			}
			k--;
		}
		if(!fg){
			continue;
		}
		if(check()){
			ans+=poww(p,res);
			ans%=MOD;
//			cout<<a[1]<<' '<<a[2]<<' '<<a[3]<<endl;
		}
	}
	cout<<ans<<endl;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	C=read();
	T=read();
	while(T--){
		n=read();
		p=read();
		for(int i=1;i<=n;i++){
			md[i]=read();
		}
		if(n==1){
			cout<<(1+p)%MOD<<endl;
			continue;
		}
		if(n==2){
			int res=md[1]*10+md[2];
			if(res==0){//0,1,2*2,3,4
				cout<<(1+p+2*poww(p,2)%MOD+poww(p,3)+poww(p,4))%MOD<<endl;
			}
			else if(res==10){//1,2,3,4
				cout<<(p+poww(p,2)+poww(p,3)+poww(p,4))%MOD<<endl;
			}
			else if(res==1){//2*1,2*2,3,4
				cout<<(2*p%MOD+2*poww(p,2)%MOD+poww(p,3)+poww(p,4))%MOD<<endl;
			}
			else{//2,3,4
				cout<<(poww(p,2)+poww(p,3)+poww(p,4))%MOD<<endl;
			}
			continue;
		}
		/*
		if(n==3){
			int res=a[1]*100+a[2]*10+a[3];
			int cnt3[4]={0,0,0,0};
			cnt3[a[1]]++;
			cnt3[a[2]]++;
			cnt3[a[3]]++;
			if(a[2]==0){
				
			}
		}
		*/
		solve();
	}
	return 0;
}
/*
n*n
0 3
1 2
0
2 2 
1 2
3 1
2 1 0


1 2



1 3 1 .
2 3 1 .
3 1 2 .
3 1 3 .

2 1 0
2 1 3


3 0 _
3 3 0
2 3 0
1 3 0
3 2 0
3 2 1
3 3 1
2 3 2
1 3 2
3 3 2
2 1 1
2 1 2
3 1 0
3 1 1





a[i]=l
a[l]=r
..
a[k]=k

!=0



dp[n][n]

C(m,2m)/(m+1)










dp[n][]
dp[n+1]

=Sum( dp[i][i] (i=0 ~ n))+Sum( dp[i][n] (i=0 ~ n))




1 1
1 2
2 1
2 2
1 0
0 2


1 1		0,1,2,3
1 2		0,1,2,3
2 2		0,1,2,3
1 0		0,3
0 2		0,2,3
0 0		0,3

2 3		3
3 2		2,3
3 3		3


0,1,2*2,3*3,4*4
5*4
6*2
7*2
8*2
9*1


3 3 3
3 2 2
3 2 3
2 3 3


*2-( _0 )

20
23

1 1		0,1,2,3
1 2		0,1,2,3
2 2		0,1,2,3
1 0		0,3
0 2		0,2,3
0 0		0,3

2 3		3
3 2		2,3
3 3		3

1 1		0,1,2
1 2		0,1,2
2 2		0,1,2
1 0		0
0 2		0,2
0 0		0


3 3 3
1 3 3
1,1 1,2 2,2 1,0 0,2 0,0 3		\\

3 3 3
3 2 3
3 2 2

3 3 3

1 0 3
0 2 3
0 0 3





3 2 2
3 2 3
2 3 3




dp[0]=1
dp[1]=1
dp[2]=3
dp[3]=13

0
2
6
23


1*1+1

6
2*2+2
-0

3=0,1,2
6*3+
6+2 + 1
-2*2

dp[i]=dp[i-1]*i+dp[i-1]-dp[i-2]*(i-1)+dp[i-2]-dp[i-3]*(i-2)+..+dp[1]

+0
+i-1

+dp[i-k]+(i-k)*k-dp[i-2]*(i-1)*k

g[i]=dp[i]-dp[i-1]*i

g[i]=Sum(g[ 1 ~ i-1])
dp[2]=dp[1]*2+dp[1]

g[i]
dp[i-1]+0
~
n

+

0
2
6
23

18+6-4+2
dp[3]=dp[2]*3+dp[2]-dp[1]*2+dp[1]


g[0]=0
g[1]=dp[1]=2
g[2]=2
g[3]=5

6
1*(3)+3*(2*3+1*1)+3*(3*1_)+1
3+

+1


9



*/
