//让我A了这道题 ，能作为生日礼物给我吗？ 
#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
#define int long long
int n,q;
int a[N],x[N],sum[N];
void sol9(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	while(q--){
		int b,l,xx,r,op=1,t;
		cin>>b>>xx>>t;
		r=upper_bound(x+1,x+n+1,xx)-x;
		l=r-1;
		t-=x[r]-xx;
		//cout<<l<<" "<<r<<" "<<t<<endl;
		while(l>0&&a[l]<=b||r<=n&&a[r]<=b){
			//cout<<l<<" "<<r<<" "<<t<<endl;
			if(l<=0&&op==0)break;
			if(r>n&&op==1)break;
			if(t<0)break;
			if(op==1&&a[r]<=b){
				b+=a[r];
				t-=abs(x[r]-x[r+1]);
				r++;
				continue;
			}
			if(op==0&&a[l]<=b){
				b+=a[l];
				t-=abs(x[l-1]-x[l]);
				l--;
				continue;
			}
			if(op==1&&a[r]>b){
				op=0;
				t-=abs(x[r]-x[l]);
				continue;
			}
			if(op==0&&a[l]>b){
				op=1;
				t-=abs(x[r]-x[l]);
				continue;
			}
		}
		cout<<b<<" ";
	}
	cout<<"\n";
}
stack<int>s;
int nexl[N],nexr[N],tol[N][22],tor[N][22];
void sol(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i],sum[i]=sum[i-1]+a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	for(int i=1;i<=n;i++)tol[i][0]=max(a[i-1]-a[i],0ll);
	for(int i=1;i<=n;i++)tor[i][0]=max(a[i+1]-a[i],0ll);
	for(int i=1;i<=20;i++)for(int j=1;j<=n;j++)tol[j][i]=max(tol[j][i-1],tol[max(j-(1<<(i-1)),0ll)][i-1]-sum[j]+sum[max(j-(1<<(i-1)),0ll)]);
	for(int i=1;i<=20;i++)for(int j=1;j<=n;j++)tor[j][i]=max(tor[j][i-1],tor[min(j+(1<<(i-1)),n)][i-1]+sum[j-1]-sum[min(j+(1<<(i-1)),n)-1]);
	/*
	for(int i=1;i<=n;i++)cout<<tol[i][0]<<" ";
	cout<<endl;
	for(int i=1;i<=n;i++)cout<<tol[i][1]<<" ";
	cout<<endl;
	*/
	for(int i=1;i<=n;i++){
		while(!s.empty()&&a[s.top()]<=sum[i]-sum[s.top()])s.pop();
		//if(!s.empty())cout<<i<<" "<<a[s.top()]<<" "<<sum[i]<<" "<<sum[s.top()]<<endl;
		if(!s.empty())nexl[i]=s.top();
		s.push(i);
	}
	while(!s.empty())s.pop();
	for(int i=1;i<=n;i++)nexr[i]=n+1;
	for(int i=n;i>=1;i--){
		while(!s.empty()&&a[s.top()]<=sum[s.top()-1]-sum[i-1])s.pop();
		if(!s.empty())nexr[i]=s.top();
		s.push(i);
	}
	while(!s.empty())s.pop();
	/*
	for(int i=1;i<=n;i++)cout<<nexl[i]<<" ";
	cout<<endl;
	for(int i=1;i<=n;i++)cout<<nexr[i]<<" ";
	cout<<endl;
	*/
	while(q--){
		int b,t,xx,op,l,r;
		cin>>b>>xx>>t;
		if(xx>x[n]||xx<x[1]){
			cout<<b<<" ";
			continue;
		}
		r=upper_bound(x+1,x+n+1,xx)-x;
		l=r-1;
		t-=x[r]-xx;
		while(l>0&&a[l]<=b||r<=n&&a[r]<=b){
			//if(tol[l][20]<=b&&op==0)break;
			//if(tor[r][20]<=b&&op==1)break;
			if(t<0)break;
			if(op==1&&a[r]<=b){
				for(int i=20;i>=0;i--){
					//if(r+(1<<i)>n)continue;
					if(tor[r][i]<=b&&x[min(r+(1<<i),n)]-x[r]<=t){
						t-=abs(x[min(r+(1<<i),n)]-x[r]);
						b+=sum[min(r+(1<<i),n)-1]-sum[r-1];
						//cout<<i<<" "<<l<<" "<<r<<" "<<sum[min(r+(1<<i),n)-1]-sum[r-1]<<endl;
						r=min(r+(1<<i)-1,n);
						if(r==n)break;
					}
				}
				b+=a[r];
				t-=abs(x[r]-x[r+1]);
				r++;
				continue;
			}
			if(op==0&&a[l]<=b){
				for(int i=20;i>=0;i--){
					//if(l-(1<<i)<0)continue;
					if(tol[l][i]<=b&&x[max(l-(1<<i),1ll)]-x[l]<=t){
						t-=abs(x[max(l-(1<<i),0ll)]-x[l]);
						b+=sum[l]-sum[max(l-(1<<i),1ll)];
						//cout<<i<<" "<<l<<" "<<r<<" "<<sum[l]-sum[max(l-(1<<i),0ll)]<<endl;
						l=max(l-(1<<i),0ll);
						if(l==0)break;
					}
				}
				if(l==0)break;
				b+=a[l];
				t-=abs(x[l]-x[l-1]);
				l--;
				continue;
			}
			if(op==1&&a[r]>b){
				op=0;
				t-=abs(x[r]-x[l]);
				continue;
			}
			if(op==0&&a[l]>b){
				op=1;
				t-=abs(x[r]-x[l]);
				continue;
			}
		}
		while(l>0&&a[l]<=b||r<=n&&a[r]<=b){
			//cout<<l<<" "<<r<<" "<<t<<endl;
			if(l<=0&&op==0)break;
			if(r>n&&op==1)break;
			if(t<0)break;
			if(op==1&&a[r]<=b){
				b+=a[r];
				t-=abs(x[r]-x[r+1]);
				r++;
				continue;
			}
			if(op==0&&a[l]<=b){
				b+=a[l];
				t-=abs(x[l-1]-x[l]);
				l--;
				continue;
			}
			if(op==1&&a[r]>b){
				op=0;
				t-=abs(x[r]-x[l]);
				continue;
			}
			if(op==0&&a[l]>b){
				op=1;
				t-=abs(x[r]-x[l]);
				continue;
			}
		}
		cout<<b<<" ";
	}
	cout<<"\n";
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c,t;
	cin>>c>>t;
	
	if(c<=9)while(t--)sol9();
	else while(t--)sol();
	
	//while(t--)sol();
}
