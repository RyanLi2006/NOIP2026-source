#include <bits/stdc++.h>
#include <cstdio>
using namespace std;
#define int long long
//it is 10 am but i still cant solve the last part
//what is my brain doing now
//it is 11:30 but i still cant write 100 pts
//old hand please write faster
//time please run slower

//O(n log n+q turn log n) 50pts 
//正解被卡常 
//turn<=43
//加sync_with_stdio是一场豪赌到底要不要加 

int a[600000],q[600000],rq[500005][20],lq[500005][20],x[600000];
int lg_2[600000];vector<int> ans[100005];

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;cin>>c>>T;c=0;
	lg_2[1]=0;
	for(int i=2;i<600000;i++){
		lg_2[i]=lg_2[i/2]+1;
	}
	while(T--){
		int n,h;cin>>n>>h;
		//预处理 
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=1;i<=n;i++){
			q[i]=q[i-1]+a[i];
		}
		q[n+1]=q[n];
		for(int i=1;i<=n;i++){
			rq[i][0]=a[i]-q[i-1];
		}
		lq[n+1][0]=0;
		for(int i=n;i>=1;i--){
			lq[i][0]=a[i]-(q[n]-q[i]);
		}
		//st表 
		for(int k=1;k<=19;k++){
			for(int i=1;i<=n;i++){
				rq[i][k]=max(rq[i][k-1],rq[min(i+(1<<(k-1)),n)][k-1]);
				lq[i][k]=max(lq[i][k-1],lq[min(i+(1<<(k-1)),n)][k-1]);
			}
		}
		while(h--){
			int b,spos,R;cin>>b>>spos>>R;
			int dir=1,t=0;
			int rf,lf;bool rg=1,lg=1;
			if(spos>x[n]){
				ans[c].push_back(b);continue;
			}
			//二分找最近右怪
			int l=1,r=n;
			while(l<=r){
				int mid=(l+r)/2;
				if(x[mid]<spos){
					l=mid+1;
				}else{
					r=mid-1;
				}
			} 
			rf=l;lf=l-1;
		//	cout<<"rf:"<<rf<<" lf:"<<lf<<endl; 
			while(true){
			//	cout<<"pos:"<<spos<<" dir:"<<dir<<" time:"<<t<<" power:"<<b<<endl;
				if(dir==1){
					l=rf,r=n;
					while(l<=r){
						int mid=(l+r)/2;
						int len=lg_2[mid-rf+1];
				//		cout<<mid<<":"<<max(rq[rf][len],rq[mid-(1<<len)+1][len])+q[rf-1]<<endl;
						if(max(rq[rf][len],rq[mid-(1<<len)+1][len])+q[rf-1]>b){
							r=mid-1;
						}else{
							l=mid+1;
						}
					}
					int u=l;//u:不计时间，最多可以连续战胜到哪个怪物停下。 
					l=rf,r=n;
					while(l<=r){
						int mid=(l+r)/2;
						if(t+x[mid]-spos<=R){
							l=mid+1;
						}else{
							r=mid-1;
						}
					}
					int v=l;//v:最左走到哪个怪的位置时间耗尽。 
				//	cout<<"u:"<<u<<" v:"<<v<<endl; 
					if(u<v){
						b+=q[u-1]-q[rf-1];
						if(u==rf) rg=0;
						else rg=1;
						t+=x[u]-spos;
						spos=x[u];
						rf=u;
					}else{
						b+=q[v-1]-q[rf-1];
						break;
					}
				}else{
					l=1,r=lf;
					while(l<=r){
						int mid=(l+r)/2;
						int len=lg_2[lf-mid+1];
						if(max(lq[mid][len],lq[lf-(1<<len)+1][len])+(q[n]-q[lf])>b){
							l=mid+1;
						}else{
							r=mid-1;
						}
					}
					int u=l-1;
					l=1,r=lf;
					while(l<=r){
						int mid=(l+r)/2;
						if(t+spos-x[mid]>R){
							l=mid+1;
						}else{
							r=mid-1;
						}
					}
					int v=l-1;
				//	cout<<"u:"<<u<<" v:"<<v<<endl; 
					if(u>v){
						b+=q[lf]-q[u];
						if(u==lf) lg=0;
						else lg=1;
						t+=spos-x[u];
						spos=x[u];
						lf=u;
					}else{
						b+=q[lf]-q[v];
						break;
					}
				}
				if(lg==0&&rg==0) break;
				dir=1-dir; 
			}
			ans[c].push_back(b);
		}
		c++;
	}
	for(int i=0;i<c;i++){
		for(int j=0;j<ans[i].size();j++){
			cout<<ans[i][j]<<" ";
		}
		cout<<"\n";
	}
	return 0;
} 
