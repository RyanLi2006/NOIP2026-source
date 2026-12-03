#include<bits/stdc++.h>//1 T 1e5  1 n,q 5e5(6e5)
using namespace std;//1 a,b 1e9  -1e9 x,y 1e9  1 r 1e15
#define ll long long//9:45  10:48
constexpr int N=5e5+5;
int c,T,n,q,a[N],x[N];
ll b,y,r;
bool live[N];
inline ll read(){
	ll x=0;int f=1;char ch=getchar();
	while(ch>'9'||ch<'0'){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=x*10+ch-48;ch=getchar();}
	return x*f;
}
inline ll solve(){
	int k=1,ok=0;
	int miss=0;
	while(r>=0){
//		if(T==0&&q==0) cout<<miss<<endl;
		if(miss>=2) return b;
		if(k==1){
			bool ok_now=0;
			int s=lower_bound(x+1,x+1+n,y)-x;
			for(int i=s;i<=n;i++){
				if(y<x[i]&&live[i]){
					ok_now=1;
					r-=x[i]-y;
					if(r<0) return b;
					y=x[i];
					if(b>=a[i]){
						miss=0;	
						live[i]=0;
						ok++;
						b+=a[i];
						if(ok==n) return b;
					}else{
						k=-1;
						miss++;
					}
					break;
				}
			}
			if(ok_now) continue;
			else return b;
		}
		else{
			bool ok_now=0;
			int s=lower_bound(x+1,x+1+n,y)-x;
			for(int i=s;i>=1;i--){
				if(x[i]<y&&live[i]){
					ok_now=1;
					r-=y-x[i];
					if(r<0) return b;
					y=x[i];
					if(b>=a[i]){
						miss=0;	
						live[i]=0;
						ok++;
						b+=a[i];
						if(ok==n) return b;
					}else{
						k=1;
						miss++;
					}
					break;
				}
			}
			if(ok_now) continue;
			else return b;
		}
//		if(miss>2) return b;
	}
	return b;
} 
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read();T=read();
	while(T--){
		n=read();q=read();	
		for(int i=1;i<=n;i++) a[i]=read();
		for(int i=1;i<=n;i++) x[i]=read();
		while(q--){
			fill(live+1,live+1+n,1);
			b=read();y=read();r=read();
//			cout<<solve()<<" ";
			cout<<solve();
			if(q) cout<<" ";
		}
		if(T) cout<<"\n";
//		cout<<"\n";	
	}
	return 0;
}//fc /n brave.out brave6.ans
//写了20min 调了40min 
//10:48 找不到差异 
//ok 终于调出来了 
//期望得分20pts 阳历5T了
//考虑优化 
//10:52 算了 先去写后面的暴力 
//11:30 创飞阳历5 阳历6跑了42.19s 期望得分36pts 
//lower_bound神力! 
