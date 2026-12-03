#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int a[N];
int x[N];
int cnt[N];
struct node{
	int b,y,r;
	int id;
};
int c,t;
node k[N];
bool cmp(node a,node b){
	if(a.y !=b.y){
		return a.y<b.y;
	}else if(a.b!=b.b){
		return a.b<b.b;
	}else if(a.r!=b.r){
		return a.r<b.r;
	}else{
		return a.id<b.id;
	}
}

void sol(){
	int n,q;
	cin>>n>>q;
	
	for(int i = 1;i<=n;i++)cin>>a[i];
	for(int i = 1;i<=n;i++)cin>>x[i];
	
	for(int i = 1;i<=q;i++){
		cin>>k[i].b;
		cin>>k[i].y;
		cin>>k[i].r;
		k[i].id=q;
		
	}
	
	sort(k+1,k+q+1,cmp);
	int j =0;
	
}
void sol1(){
	int n,q;
	cin>>n>>q;
	for(int i= 1;i<=n;i++){
		cin>>a[i];
	}
	for(int i = 1;i<=n;i++){
		cin>>x[i];
	}
	x[n+1]=0x3f3f3f3f3f3f3f3f;
	x[0]=0x3f3f3f3f3f3f3f3f;
	for(int i = 1;i<=n;i++){
		
	}
}

int p[N];
int fr[N];
void sol2(){
	
	int n,q;
	cin>>n>>q;

	//对于每次查询最多跑60次
	for(int i = 1;i<=n;i++){
		cin>>a[i];
	}

	for(int i = 1;i<=n;i++){
		cin>>x[i];
	}

	while(q--){
		int b,y,r1;
		cin>>b>>y>>r1;
		int ans=0;
		int l2=0,r2=n,ans1=0;
		while(l2<=r2){
			int mid=l2+r2>>1;
			if(x[mid]>=y){
				ans1=mid;
				r2=mid-1;
			}else{
				l2=mid+1;
			}
		}

		int l=ans1-1,r=ans1;
		int f=1;
		int now=y;
		for(int i =1;i<=60;i++){
			if(r1<=0)break;
			if(l<=0)break;
			if(r>=n+1)break;
			if(f==1){
			//往右边跑
				if(r>n){
					r1=0;
					break;
				}
				//右边跑不到
				int dis=abs(y-x[r]);
				if(dis<r1){
					r1=0;
					break;
				}else{
					if(a[r]>b){
						now=x[r];
						r1-=dis;
						f=0;
						continue;
					}
					b+=a[r];
					now=x[r];
					r++;
					ans++;
					r1-=dis;
				}
			}else{
				if(l<=0){
					r=0;
					break;
				}
				int dis=abs(y-x[l]);
				if(dis<r1){
					r1=0;
					break;
				}else{
					if(a[l]>b){
						now=x[l];
						r1-=dis;
						f=1;
						continue;
					}
					b+=a[l];
					ans++;
					r1-=dis;
					l--;
					now=x[l+1];
				}
			} 
		}
		if(r<0)r=0;
		if(r&&b>=30){
			if(f==1){
				//往右边跑到底
				int l3=now,r3=n,ans3=now;
				while(l3<=r3){
					int mid=l3+r3>>1;
					if(x[mid]-x[now]>=r1){
						l3=mid+1;
						ans3=mid;
					}else{
						r3=mid-1;
					}
				}
				ans+=ans3-now+1;
			}else{
				int l3=0,r3=now,ans3=now;
				while(l3<=r3){
					int mid=l3+r3>>1;
					if(x[now]-x[mid]>=r1){
						l3=mid+1;
						ans3=mid;
					}else{
						r3=mid-1;
					}
				}
				ans+=ans3-now+1;
			}
		}
		//最后再判断自己的位置答案累加
		cout<<ans<<' '; 
	}
	cout<<'\n';
}
int ans[N];
int cv[N];
void sol3(){
	int n,q;
	cin>>n>>q;
	for(int i = 1;i<=n;i++){
		cin>>a[i];
		cv[i]=cv[i-1]+a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
		ans[i]=0;
		ans[i]=max(ans[i-1],a[i]-cv[i-1]);
	}
	
	while(q--){
		int b,y,r1;
		cin>>b>>y>>r1;	
		int l = 1,r=n,ans1=0;
		while(l<=r){
			int mid=l+r>>1;
			if(ans[mid]<=b&&x[mid]-y<=r1){
				ans1=mid;
				l=mid+1; 
			}else{
				r=mid-1;
			}
		}
		cout<<cv[ans1]+b<<' ';
	}
	cout<<'\n';
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);	
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);

	cin>>c>>t;

	
	if(c<3){
		while(t--){
			sol1();
		}
	}else if((c<=12&&c>=10)||c==3){
		while(t--)sol2();
	}else if(c<=17&&c>=15){
		while(t--)sol3();
	}else{
		while(t--){
			sol();
		}
	}
	return 0;
} 
