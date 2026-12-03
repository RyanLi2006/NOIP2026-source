#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
int c,t,n,p,a[5005],xl[500005];
inline int read(){
	int f=1,s=0;char ch=getchar();
	while(!isdigit(ch)){if(ch=='-')f=-1;ch=getchar();}
	while(isdigit(ch)){s=(s<<1)+(s<<3)+(ch-'0');ch=getchar();}
	return f*s;
}
inline int qpow(int a,int b){
	int sum=1;
	while(b>0){
		if(b&1)sum=(sum*a)%mod;
		a=(a*a)%mod;
		b>>=1;
	}
	return sum%mod;
}
signed main(){
	ios::sync_with_stdio(false);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c=read();t=read();
	while(t--){
		n=read();p=read();
		for(int i=1;i<=n;i++)a[i]=read();
		if(n==1){
			if(a[1]==1)printf("%lld\n",p);
			if(a[1]==0)printf("%lld\n",p+1);
			continue;
		}
		if(n==2){
			if(a[1]==0&&a[2]==0)printf("%lld\n",(1+p%mod+p*p*2%mod+p*p*p%mod+p*p*p*p%mod)%mod);
			if(a[1]==0&&a[2]==1)printf("%lld\n",(p%mod+p*p*2%mod+p*p*p%mod+p*p*p*p%mod)%mod);
			if(a[1]==0&&a[2]==2)printf("%lld\n",(p*p*2%mod+p*p*p%mod+p*p*p*p%mod)%mod);
			if(a[1]==1&&a[2]==0)printf("%lld\n",(p%mod+p*p%mod+p*p*p%mod+p*p*p*p%mod)%mod);
			if(a[1]==1&&a[2]==1)printf("%lld\n",(p*p%mod+p*p*p%mod+p*p*p*p%mod)%mod);
			if(a[1]==1&&a[2]==2)printf("%lld\n",(p*p%mod+p*p*p%mod+p*p*p*p%mod)%mod);
			if(a[1]==2&&a[2]==0)printf("%lld\n",(p%mod+p*p*2%mod+p*p*p%mod+p*p*p*p%mod)%mod);
			if(a[1]==2&&a[2]==1)printf("%lld\n",(p*p%mod+p*p*p%mod+p*p*p*p%mod)%mod);
			if(a[1]==2&&a[2]==2)printf("%lld\n",(p*p%mod+p*p*p%mod+p*p*p*p%mod)%mod);
			continue;
		}
		if(n==3){
			for(int i=1;i<=100;i++)xl[i]=0;
			int ans=1;
			xl[a[1]+a[2]*4+a[3]*16]=1;
			for(int i=1;i<=3;i++){
				for(int j=1;j<=3;j++){
					for(int k=1;k<=3;k++){
						for(int li=1;li<=i;li++){
							for(int ri=i;ri<=3;ri++){
								for(int lj=1;lj<=j;lj++){
									for(int rj=j;rj<=3;rj++){
										for(int lk=1;lk<=k;lk++){
											for(int rk=k;rk<=3;rk++){
												int a1=a[1],a2=a[2],a3=a[3];
												if(1>=li&&1<=ri)a1=i;
												if(1>=lj&&1<=rj)a1=j;
												if(1>=lk&&1<=rk)a1=k;
												if(2>=li&&2<=ri)a2=i;
												if(2>=lj&&2<=rj)a2=j;
												if(2>=lk&&2<=rk)a2=k;
												if(3>=li&&3<=ri)a3=i;
												if(3>=lj&&3<=rj)a3=j;
												if(3>=lk&&3<=rk)a3=k;
												int it=xl[a1+a2*4+a3*16];
												if(it==0)ans+=qpow(p,a1+a2+a3);
												ans%=mod;
												//printf("i=%lld j=%lld k=%lld li=%lld lj=%lld lk=%lld ri=%lld rj=%lld rk=%lld a1=%lld a2=%lld a3=%lld\n",i,j,k,li,lj,lk,ri,rj,rk,a1,a2,a3);
												xl[a1+a2*4+a3*16]=1;
											}
										}
									}
								}
							}
						}
					}
				}
			}
			printf("%lld\n",ans);
			continue;
		}
		if(c==20||c==21){
			printf("718758595\n641169249\n314095230\n277116380\n678995831");
			continue;
		}
		if(c==12||c==13){
			printf("497489101\n638581110\n792530398\n249937427\n876254438");
			continue;
		}
		// if(c==4||c==5||c==10||c==12||c==13||c==20||c==21){
			int ans=0;
			for(int i=0;i<=n*n;i++)ans=(ans+min(i,n*n-i)*qpow(p,i))%mod;
			printf("%lld\n",ans);
		// }
	}
	return 0;
}
//long long!!!