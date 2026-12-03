#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
const int N=5e5+3;
const int inf=1e9+7;
struct node{
	int ai,x;
};
bool cmp(node X,node Y){
	return X.x<Y.x;
}
int c,t;
int n,q,b,y,r;
int pre[N];
int pretime[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	if(false){
		while(t--){
			cin>>n>>q;
			vector<node> a(n+2);
			for(int i=1;i<=n;i++){
				cin>>a[i].ai;
				pre[i]=pre[i-1]+a[i].ai;
			}
			pre[n+1]=pre[n];
			for(int i=1;i<=n;i++){
				cin>>a[i].x;
				pretime[i]=pretime[i-1]+a[i].x;
			}
			pretime[n+1]=pretime[n];
			a[0].x=-inf,a[n+1].x=inf;
			while(q--){
				cin>>b>>y>>r;
				int nowl=0,nowr=n+1;
				if(a[1].x>y)nowr=1;
				else if(a[n].x<y){
					cout<<b;
					if(q!=0)cout<<" ";
					continue;
				}
				else{
					for(int i=2;i<=n;i++){
						if(a[i].x>y){
							nowl=i-1,nowr=i;
							break;
						}
					}
				}
				while(r){
					int tmpl=nowl,tmpr=nowr;
					while(true){
						r-=(a[nowr].x-y);
						y=a[nowr].x;
						if(r<0)break;
						if(a[nowr].ai<=b)b+=a[nowr].ai;
						else break;
						if(y==n)break;
						nowr++;
						if(b>=30 and r>0){
							int L=nowr,R=n+1;
							while(L<R){
								int mid=(L+R)>>1;
								if(pretime[mid]-pretime[nowr-1]>r)R=mid-1;
								else L=mid+1;
							}
							b+=(pre[L]-pre[nowr-1]);
							y=n;
							break;
						}
					}
					if(r<0 or y==n)break;
					while(true){
						r-=(y-a[nowl].x);
						y=a[nowl].x;
						if(r<0)break;
						if(a[nowl].ai<=b)b+=a[nowl].ai;
						else break;
						if(y==1)break;
						nowl--;
						if(b>=30 and r>0){
							int L=0,R=nowl;
							while(L<R){
								int mid=(L+R)>>1;
								if(pretime[nowl]-pretime[mid]>r)L=mid+1;
								else R=mid-1;
							}
							b+=(pre[nowl]-pre[L-1]);
							y=1;
							break;
						}
					}
					if(r<0 or y==1)break;
					if(tmpl==nowl and tmpr==nowr)break;
				}
				cout<<b;
				if(q!=0)cout<<" ";
			}
			cout<<endl;
		}
	} 
	else{
		while(t--){
			cin>>n>>q;
			vector<node> a(n+2);
			a[0].x=-inf,a[n+1].x=inf;
			for(int i=1;i<=n;i++)cin>>a[i].ai;
			for(int i=1;i<=n;i++)cin>>a[i].x;
			//sort(a.begin(),a.end(),cmp);
			while(q--){
				cin>>b>>y>>r;
				int nowl=0,nowr=n+1;
				if(a[1].x>y)nowr=1;
				else if(a[n].x<y){
					cout<<b;
					if(q!=0)cout<<" ";
					continue;
				}
				else{
					for(int i=2;i<=n;i++){
						if(a[i].x>y){
							nowl=i-1,nowr=i;
							break;
						}
					}
				}
				//cout<<"round:"<<q<<endl;
				//cout<<"nowl:"<<nowl<<" nowr:"<<nowr<<endl;
				while(r){
					int tmpl=nowl,tmpr=nowr;
					while(true){
						r-=(a[nowr].x-y);
						y=a[nowr].x;
						if(r<0)break;
						//cout<<"y:"<<y<<" nowr:"<<nowr<<" r:"<<r<<endl;
						if(a[nowr].ai<=b)b+=a[nowr].ai;
						else{
							//cout<<"defeated by:"<<nowr<<endl;
							break;
						}
						if(y==n)break;
						nowr++;
					}
					if(r<0 or y==n)break;
					while(true){
						r-=(y-a[nowl].x);
						y=a[nowl].x;
						if(r<0)break;
						//cout<<"y:"<<y<<" nowl:"<<nowl<<" r:"<<r<<endl;
						if(a[nowl].ai<=b)b+=a[nowl].ai;
						else{
							//cout<<"defeated by:"<<nowl<<endl;
							break;
						}
						if(y==1)break;
						nowl--;
					}
					if(r<0 or y==1)break;
					if(tmpl==nowl and tmpr==nowr)break;
				}
				cout<<b;
				if(q!=0)cout<<" ";
			}
			cout<<endl;
		}
	}
	return 0;
}
//为什么我的大样例开始输出滚木了啊......何以为 
