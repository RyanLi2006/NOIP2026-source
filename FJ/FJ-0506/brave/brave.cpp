/*
#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int n,q;
int a[600005],x[600005];
int s1[600005],s2[600005];
int ltg[600005];
int f1[600005][23],f2[600005][23];
void init(){
	for(int k=0;k<=21;k++){
		for(int i=1;i<=n;i++){
			f1[i][k]=1e18;
			f2[i][k]=1e18;
		}
	}
	for(int i=1;i<=n;i++){
		f1[i][0]=a[i]-s1[i-1];
		f2[i][0]=a[i]-s2[i+1];
	}
	for(int k=1;k<=21;k++){
		for(int i=1;i<=n;i++){
			if((i+(1<<k)-1)>n) continue;
			if(i+(1<<(k-1))>n) continue;
			f1[i][k]=max(f1[i][k-1],f1[i+(1<<(k-1))][k-1]);
			f2[i][k]=max(f2[i][k-1],f2[i+(1<<(k-1))][k-1]);			
		}
	}
}
int query1(int l,int r){
	int g=(r-l+1);
	int p=ltg[g];
	if(l==r) return s1[l];
	return max(f1[l][p],f1[r-p+1][p]);
}
int query2(int l,int r){
	int g=(r-l+1);
	int p=ltg[g];
	if(l==r) return s2[l];
	return max(f2[l][p],f2[r-p+1][p]);
}
signed main(){
	//freopen("brave.in","r",stdin);
	//freopen("brave.out","w",stdout);
	cin>>c>>t;
	ltg[1]=0;
	for(int i=2;i<=600000;i++){
		ltg[i]=ltg[i/2]+1;
	}
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int i=1;i<=n;i++) s1[i]=s2[i]=0;
		s1[1]=a[1];	
		for(int i=2;i<=n;i++) s1[i]=s1[i-1]+a[i];
		s2[n]=a[n];
		for(int i=n-1;i>=1;i--) s2[i]=s2[i+1]+a[i];
		init();
		while(q--){
			int bt,yt,rt;
			cin>>bt>>yt>>rt;
			int l=1,r=n,ansf=0;
			//how dian
			while(l<=r){
				int mid=(l+r)/2;
				if(x[mid]<=yt) l=mid+1,ansf=mid;
				else r=mid-1;
			}
			if(ansf==n){
				cout<<bt<<endl;
				continue;
			}
			//前半段 
			int g=s1[ansf];
			l=ansf+1,r=n;
			//能够击败那个店 
			int ansp=-1;
			while(l<=r){
				int mid=(l+r)/2;
				if(query1(ansf+1,mid)+g<=bt) ansp=mid,l=mid+1;
				else r=mid-1;
			}
			cout<<"击败 "<<ansp<<" "<<query1(n,n)<<" "<<a[n]-s1[n-1]<<endl;
			//时间 
			if(ansp!=-1){
				if(x[min(ansp+1,n)]-yt>rt){
					l=ansf+1,r=ansp;
					int ansn=-1;
					while(l<=r){
						int mid=(l+r)/2;
						if(x[mid]-yt<=rt) ansn=mid,l=mid+1;
						else r=mid-1;
					}		
					cout<<bt+s1[ansn]-s1[ansf]<<" ";	
					continue;	
				}	
			}
			else{
				if(x[ansf+1]-yt>rt){
					cout<<bt<<" ";
					continue;
				}
			}
			//ren wei zhong zhi
			if(ansp==n){
				cout<<bt+s1[n]-s1[ansf]<<" ";
				continue;
			}
			if(ansp!=-1) bt+=s1[ansp]-s1[ansf];
			//jia shi jian
			int fg=0;
			if(ansp!=-1) fg=2*(x[ansp+1]-x[yt]);
			else fg=2*(x[ansf+1]-x[yt]);
			if(fg>rt){
				cout<<bt<<" ";
				continue;
			}
			cout<<"shi jian"<<fg<<endl;
			int g2=s2[ansf+1];
			l=1,r=ansf;
			int ansp2=-1;
			while(l<=r){
				int mid=(l+r)/2;
				if(query2(mid,ansf)+g2<=bt) ansp2=mid,l=mid+1;
				else r=mid-1;
			}
			cout<<"aa"<<" "<<ansp2<<endl;			
		}
	}
	return 0;
}
*/
#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int n,q;
int a[600005],x[600005];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			int bt,yt,rt;
			cin>>bt>>yt>>rt;
			int l=1,r=n,gf=0;
			while(l<=r){
				int mid=(l+r)/2;
				if(x[mid]<=yt) gf=mid,l=mid+1;
				else r=mid-1; 
			}
			if(gf==n){
				cout<<bt<<" ";
				continue;
			}
			bool flag1=0;
			int tim=x[gf+1]-yt,yuan=0;
			for(int i=gf+1;i<=n;i++){
				if(i!=gf+1) tim+=(x[i]-x[i-1]);
				if(tim>rt){
					flag1=1;
					break;
				}
				if(bt>=a[i]) bt+=a[i];
				else{
					yuan=i;
					break;
				}
				if(i==n){
					flag1=1;
					break;
				}
			}
			//cout<<"yuan "<<yuan<<endl;
			//cout<<"shijian "<<tim<<" "<flag1<<endl;
			if(flag1){
				cout<<bt<<" ";
				continue;
			}
			if(tim>rt){
				cout<<bt<<" ";
				continue;
			}
			tim+=(x[yuan]-x[gf]);
			bool flag2=0;
			yuan=0;
			for(int i=gf;i>=1;i--){
				if(i!=gf) tim+=(x[i+1]-x[i]);
				if(tim>rt){
					flag2=1;
					break;
				}
				if(bt>=a[i]) bt+=a[i];
				else{
					yuan=i;
					break;
				}
				if(i==1){
					flag2=1;
					break;
				}				
			}
			cout<<bt<<" ";
		}
		cout<<endl;
	}
	return 0;
}
