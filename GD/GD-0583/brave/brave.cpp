#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll c,t,a[1000000],x[1000000];
ll co[1000000],tc[1000000],su[1000000];
ll n,q;
void slove(){
	ll b,y,rs;
	scanf("%lld%lld%lld",&b,&y,&rs);
//	y+=1e10+1;
	ll l=1,r=n,ans=0;
	while(l<=r){
		ll mid=(l+r)>>1;
		if(x[mid]<y){
			ans=mid;
			l=mid+1;
		}
		else{
			r=mid-1;
		}
	}
	if(ans==n){
		printf("%lld ",b);
		return;
	}
	if(c==15||c==16||c==17){
		//只能往右
		ll anss=0;
		l=1,r=n,ans=0;
		while(l<=r){
			ll mid=(l+r)>>1;
			if(b>=co[mid]){
				ans=mid;
				l=mid+1;
			}
			else{
				r=mid-1;
			}
		}
		anss=ans;
//		cout<<ans<<"-";
		l=1,r=n,ans=0;
		while(l<=r){
			ll mid=(l+r)>>1;
			if(abs(x[mid]-y)<=rs){
				ans=mid;
				l=mid+1;
			}
			else{
				r=mid-1;
			}
		}
		anss=min(anss,ans);
		cout<<b+su[anss]<<" ";
		return;
	}
//	cout<<"?"<<b<<" "<<y<<" "<<rs<<"!\n";
	ll L=ans,R=ans+1,op=1;//1是向右
//	cout<<L<<"***"<<R<<"!\n";
	ll wz=y;
	while(1){
		ll ok=0,okk=0;
//		cout<<abs(x[R]-wz)<<"?"<<rs<<endl;
		while(1){
			if(abs(x[R]-wz)<=rs&&b>=a[R]){
				rs-=abs(x[R]-wz);
				b+=a[R];
				wz=x[R];
				R++;
				ok=1;
				if(R>n){
					printf("%lld ",b);
					return;
				}
			}
			else{
				rs-=abs(x[R]-wz);
				wz=x[R];
				break;
			}
		}
		while(1){
			if(abs(x[L]-wz)<=rs&&b>=a[L]){
				rs-=abs(x[L]-wz);
				b+=a[L];
				wz=x[L];
				L--;
				okk=1;
				if(L<1){
					printf("%lld ",b);
					return;
				}
			}
			else{
				rs-=abs(x[L]-wz);
				wz=x[L];
				break;
			}
		}
		if(!ok&&!okk){
			printf("%lld ",b);
			return;
		}
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		for(int i=1;i<=n;i++){
			scanf("%lld",&x[i]);
//			x[i]+=1e10+1;
		}
		if(c==15||c==16||c==17){
			ll sum=0,sumt=0,ma=0;
			for(int i=1;i<=n;i++){
				co[i]=max(co[i-1],max(a[i]-sum,0LL));
				sum+=a[i];
				su[i]=su[i-1]+a[i];
//				cout<<co[i]<<"!";
			}
		}
//		cout<<endl;
//		cout<<"ok\n";
		while(q--){
			slove();
		}
		putchar('\n');
	}
} 
