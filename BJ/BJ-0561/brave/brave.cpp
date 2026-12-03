#include<bits/stdc++.h>
using namespace std;
const int N=5e5+10;
typedef long long ll;
int c,T,n,q;
ll a[N],x[N],ans,maxlen,sum[N],minlen=2e9,cost[N];
void workA(){
	while(q--){
		ans=0;
		ll b,y,t;
		scanf("%lld%lld%lld",&b,&y,&t);
		int idx=lower_bound(x+1,x+n+1,y)-x;
		if(idx==n+1){
			printf("%lld ",b);
			continue;
		}
		int l=idx-1,r=idx,flag=0,flag2=0;
		while(t>=0){
			if(flag2>=2) break;
			if(flag==0){
				if(r>n) break; 
				t-=x[r]-y;
				if(t<0) break;
				if(b>=a[r]){
					flag2=0;
					y=x[r];
					b+=a[r];
					r++;
				}else{
					y=x[r];
					flag=1,flag2++;	
				}
			}else{
				if(l<1) break;
				t-=y-x[l];
				if(t<0) break;
				if(b>=a[l]){
					flag2=0;
					y=x[l];
					b+=a[l];
					l--;
				}else{
					y=x[l];
					flag=0,flag2++;
				}
			}
		}
		printf("%lld ",b);
	}
}
void workB(){
	while(q--){
		ans=0;
		ll b,y,t;
		scanf("%lld%lld%lld",&b,&y,&t);
		int idx=lower_bound(x+1,x+n+1,y)-x;
		if(idx==n+1){
			printf("%lld ",b);
			continue;
		}
		int l=idx-1,r=idx,flag=0,flag2=0;
	//	cout<<t<<"\n";
		while(t>=0){
			if(flag2>=2) break;
		//	cout<<y<<" "<<l<<" "<<r<<" "<<t<<" "<<b<<'\n';
			if(flag==0){
				if(r>n) break; 
				t-=x[r]-y;
				if(t<0) break;
				if(b>=a[r]){
					flag2=0;
					y=x[r];
					b+=a[r];
					r++;
				}else{
					y=x[r];
					flag=1,flag2++;	
				}
			}else{
				if(l<1) break;
				t-=y-x[l];
				if(t<0) break;
				if(b>=a[l]){
					flag2=0;
					y=x[l];
					b+=a[l];
					l--;
				}else{
					y=x[l];
					flag=0,flag2++;
				}
			}
			
			if(b>=30){
				int st,en;
				//cout<<t<<" "<<b<<'\n';
				if(flag==0){
					ll max_x=min((ll)maxlen,(ll)y+t);
					st=r;
					en=upper_bound(x+1,x+n+1,max_x)-x;
					en--;
					
				}else{
					ll min_x=max((ll)minlen,(ll)y-t);
					en=l;
					st=lower_bound(x+1,x+n+1,min_x)-x;
				}
				b+=sum[en]-sum[st-1];
				break;
			}
		}
		printf("%lld ",b);
	}
}
void workC(){
	for(int i=1;i<=n;i++){
		if(cost[i-1]+sum[i-1]>=a[i]) cost[i]=cost[i-1];
		else cost[i]=a[i]-sum[i-1];
	}
	while(q--){
		ll b,y,t;
		scanf("%lld%lld%lld",&b,&y,&t);
		ll len=y+t;
		int r1=upper_bound(x+1,x+n+1,len)-x;
		int r2=upper_bound(cost+1,cost+n+1,b)-cost;
		r1--;
		r2--;
		printf("%lld ",b+sum[min(r1,r2)]);
	}
}
void solve(){
	maxlen=-2e9;
	minlen=2e9;
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		sum[i]=sum[i-1]+a[i];
	}
	for(int i=1;i<=n;i++){
		scanf("%lld",&x[i]);
		maxlen=max(maxlen,x[i]);
		minlen=min(minlen,x[i]);
	}
	if(c==1||c==2||(c>=4&&c<=6)) workA();
	else if(c==3||(c>=10&&c<=12)) workB();
	else if((c>=15&&c<=17)) workC();
	else workA();
	printf("\n");
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--) solve();
	return 0;
}
