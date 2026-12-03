#include<bits/stdc++.h>
using namespace std;
int n,q;
struct tt{
	long long a,x;
}a[500005];
long long sum1[500005],sum2[500005],ans1[500005],ans2[500005],ts1[500005],ts2[500005];
long long to[500005][2];
long long ai2(int t,int w){
	int l=w,r=n;
	while(l<r){
		int mid=(l+r+1)/2;
		if(abs(ts2[mid]-ts2[w])<=t){
			l=mid;
		}else{
			r=mid-1;
		}
	}
//	cout<<w<<' '<<l<<' '<<r<<endl;
	return sum2[w]-sum2[l+1];
} 
long long ai1(int t,int w){
	int l=1,r=w;
	while(l<r){
		int mid=(l+r)/2;
		if(abs(ts2[mid]-ts2[w])<=t){
			r=mid;
		}else{
			l=mid+1;
		}
	}
//	cout<<w<<' '<<l<<' '<<r<<endl;
	return sum1[w]-sum1[r-1];
} 
void sol(){
	cin>>n>>q;
	ts1[0]=ts2[0]=ans1[0]=ans2[0]=sum1[0]=sum2[0]=0;
	ts1[n+1]=ts2[n+1]=ans1[n+1]=ans2[n+1]=sum1[n+1]=sum2[n+1]=0;
	for(int i=1;i<=n;i++){
		cin>>a[i].a;
		sum1[i]=sum1[i-1]+a[i].a;
		ans1[i]=max(ans1[i-1]-a[i].a,a[i].a);
	}
	for(int i=1;i<=n;i++){
		cin>>a[i].x;
		if(i==1)ts1[i]=0;
		else ts1[i]=ts1[i-1]+a[i].x-a[i-1].x;
	}
	for(int i=n;i>0;i--){
		sum2[i]=sum2[i+1]+a[i].a;
		ans2[i]=max(ans2[i+1]-a[i].a,a[i].a);
		if(i==n)ts2[i]=0;
		else ts2[i]=ts2[i+1]+a[i+1].x-a[i].x;
	}
	long long l,r,b,y,t,op;
	while(q--){
		cin>>b>>y>>t;
		memset(to,0,sizeof(to));
		if(y<=a[1].x){
			t-=abs(a[1].x-y);
			l=0;r=1;
			y=1;
		}else if(y>a[n].x){
			cout<<b<<' ';
			continue;
		}else{
			l=1,r=n;
			op=1;
			while(l<r){
				int mid=(l+r+1)/2;
				if(a[mid].x<=y){
					l=mid;
				}else{
					r=mid-1;
				}
			}
			r++;
			t=t-abs(y-a[r].x);
			y=r;
		}
//		cout<<l<<' '<<r<<' '<<t<<endl;
		if(r>n){
			cout<<b<<" ";
			continue;
		}
		op=1;
		while(t>=0){
//			cout<<op<<' '<<b<<' '<<y<<' '<<t<<endl;
			if(to[y][op]>=b)break;
			to[y][op]=b;
			if(op==1){
				if(abs(a[y].x-a[r].x)>t){
					t=0;
					break;
				}
				t-=abs(a[y].x-a[r].x);
				
				y=r;
				if(b>=ans2[r]){
					b+=ai2(t,y);
					break;
				}else if(b>=a[r].a){
					b+=a[r].a;
					r++;
				}else{
					op=0;
				}
			}else{
				if(abs(a[y].x-a[l].x)>t){
					t=0;
					break;
				}
				t-=abs(a[y].x-a[l].x);
				y=l;
				if(b>=ans1[l]){
					b+=ai1(t,y);
					break;
				}else if(b>=a[l].a){
					b+=a[l].a;
					l--;
				}else{
					op=1;
				}
			}
			if((l<1&&op==0)||(r>n&&op==1))break;
		}
		cout<<b<<' ';
	}
	cout<<endl;
}
int main(){
	cin.tie(0)->sync_with_stdio(false);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int C,T;
	cin>>C>>T;
	while(T--){
		sol();
	}
	return 0;
}
