#include<bits/stdc++.h>
using namespace std;
const int N=5e5+7;
int c,t;
int n,q,b,y;
long long rx;
int a[N],x[N],s[N],k[N],usk[N],uss[N];
int get(){
	int l=1,r=n,ans;
	if(x[n]<y){
		return n+1;
	}
	if(x[1]>y){
		return 1;
	}
	while(l<=r){
		int mid=(l+r)>>1;
		//cout<<l<<' '<<r<<' '<<mid<<' '<<x[mid]<<' '<<y<<endl;
		if(x[mid]<y){
			l=mid+1;
			ans=mid;
		}
		else{
			r=mid-1;
		}
	}
	return ans+1;
}
int get_max(int up){
	int sum=a[up],idx=up+1;
	for(;idx<=n;idx++){
		if(sum<a[idx]){
			break;
		}
		sum+=a[idx];
	}
	int l=up,r=n,ans=up;
	if(b<a[up]){
		return up;
	}
	while(l<=r){
		int mid=(l+r)>>1;
		if(x[mid]-y>rx){
			r=mid-1;
		}
		else if(mid<idx){
			if(b<a[up]){
				r=mid-1;
			}
			else{
				l=mid+1;
				ans=mid;
			}
		}
		else{
			if(b<k[mid]+s[up-1]){
				r=mid-1;
			}
			else{
				l=mid+1;
				ans=mid;
			}
		}
	}
	if(x[ans]-y>rx){
		return ans;
	}
	return ans+1;
}
int us_get_max(int up){
	int sum=a[up-1],idx=up;
	for(;idx>=1;idx--){
		if(sum<a[idx]){
			break;
		}
		sum+=a[idx];
	}
	int l=1,r=up-1,ans=up-1;
	if(b<a[up-1]){
		return up-1;
	}
	while(l<=r){
		int mid=(l+r)>>1;
		//cout<<l<<' '<<r<<endl;
		if(y-x[mid]>rx){
			l=mid+1;
		}
		else if(mid>idx){
			if(b<a[up-1]){
				l=mid+1;
			}
			else{
				r=mid-1;
				ans=mid;
			}
		}
		else{
			if(b<usk[mid]+uss[up]){
				l=mid+1;
			}
			else{
				r=mid-1;
				ans=mid;
			}
		}
	}
	//cout<<l<<' '<<r<<' '<<ans<<endl;
	//cout<<ans;
	if(y-x[ans]>rx){
		return ans;
	}
	return ans;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		memset(k,0,sizeof k);
		memset(usk,0,sizeof usk);
		memset(s,0,sizeof s);
		memset(uss,0,sizeof uss);
		for(int i=1;i<=n;i++){
			cin>>a[i];
			s[i]=a[i]+s[i-1];
			k[i]=max(k[i-1],a[i]-s[i-1]);
		}
		for(int i=n;i>=1;i--){
			uss[i]=uss[i+1]+a[i];
			usk[i]=max(usk[i+1],a[i]-uss[i+1]);
		}
		s[n+1]=s[n];
		uss[0]=uss[1];
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			cin>>b>>y>>rx;
			int up=get();
			int mxn=get_max(up);
			int ans=s[mxn-1]-s[up-1]+b;
			rx=rx-(x[mxn]-y)*2;
			//cout<<up<<'k';
			//cout<<up<<' '<<get_max(up)<<endl;
			if(mxn>=n||rx<0){
				cout<<ans<<' ';
			}
			else{
				int usmxn=us_get_max(up);
				ans+=uss[usmxn]-uss[up];
				cout<<ans<<' ';
			}
		}
		cout<<endl;
	}
	return 0;
}
