#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e6+10;
long long x[N];
ll a[N],st[N],ts[N];
void solve(){
	ll n,q;
	scanf("%lld",&n);
	scanf("%lld",&q);
	for(int i=2;i<=n+1;i++){
		scanf("%lld",&a[i]);
	}
	for(int i=2;i<=n+1;i++){
		scanf("%lld",&x[i]);
	}
	int ne=1,lst;
	while(q--){
		ll b,y;
		ll r;
		scanf("%lld",&b);
		scanf("%lld",&y);
		scanf("%lld",&r);
		x[n+2]=x[1]=0x3f3f3f3f;
		x[1]=-x[1];
		if(x[ne]<y){
			for(ne;x[ne]<y;ne++);
			ne--;
		}
		else{
			for(ne;x[ne]>y;ne--);
		}
		lst=y;
		for(ll i=ne,j=ne+1;r>=0;){
			int flag=0;
			while(1){
				if(a[j]>b&&a[i]>b){
					flag=3;
					break;
				}
				else if(a[j]>b){
					flag=1;
					break;
				}else if(r<abs(x[j]-lst)){
					flag=2;
					break;
				}
				r-=abs(x[j]-lst);
				lst=x[j];
				b+=a[j];
				j++;
			}
			if(flag==2){
				r-=abs(x[j]-lst);
				break;
			}
			if(flag==3) break;
			flag=0;
			while(1){
				if(i<1){
					flag=3;
					break;
				}
				else if(a[i]>b&&a[j]>b){
					flag=1;
					break;
				}else if(a[i]>b){
					flag=2;
					break;
				}else if(r<abs(x[i]-lst)){
					flag=3;
					break;
				}
				lst=x[i];
				r-=abs(x[i]-lst);
				b+=a[i];
				i--;
			}
			if(flag==2){
				r-=abs(lst-x[i]);
				break;
			}
			if(flag==3) break;
		}
		cout<<b<<' ';
	}
	memset(a,0,sizeof a);
	memset(x,0x3f3f3f3f,sizeof x);
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	scanf("%d",&c);
	scanf("%d",&t);
	while(t--){
		solve();
		cout<<'\n';
	}
}
//没有人比我更爱firefly了 
//这是最喜欢firefly的萤厨代码
//神秘单推流萤人
//我喜欢流萤 
//没有人比我更爱firefly了 
//这是最喜欢firefly的萤厨代码
//神秘单推流萤人
//我喜欢流萤 
//没有人比我更爱firefly了 
//这是最喜欢firefly的萤厨代码
//神秘单推流萤人
//我喜欢流萤 
//没有人比我更爱firefly了 
//这是最喜欢firefly的萤厨代码
//神秘单推流萤人
//我喜欢流萤 
//没有人比我更爱firefly了 
//这是最喜欢firefly的萤厨代码
//神秘单推流萤人
//我喜欢流萤 
//没有人比我更爱firefly了 
//这是最喜欢firefly的萤厨代码
//神秘单推流萤人
//我喜欢流萤 
//没有人比我更爱firefly了 
//这是最喜欢firefly的萤厨代码
//神秘单推流萤人
//我喜欢流萤 
//没有人比我更爱firefly了 
//这是最喜欢firefly的萤厨代码
//神秘单推流萤人
//我喜欢流萤 
//没有人比我更爱firefly了 
//这是最喜欢firefly的萤厨代码
//神秘单推流萤人
//我喜欢流萤 
