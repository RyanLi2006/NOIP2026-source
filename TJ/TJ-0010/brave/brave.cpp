#include<bits/stdc++.h>
using namespace std;
#define int long long
#define N 500005
int n,q;
int a[N],p[N],s[N];
int st1[21][N],st2[21][N];
void init(){
	for (int i=1;i<=n;i++) st1[0][i]=a[i]-s[i-1],st2[0][i]=a[i]+s[i];
	for (int i=1;(1<<i)<=n;i++){
		for (int j=1;j+(1<<i)-1<=n;j++){
			st1[i][j]=max(st1[i-1][j],st1[i-1][j+(1<<(i-1))]);
			st2[i][j]=max(st2[i-1][j],st2[i-1][j+(1<<(i-1))]);
		}
	}
}
int query1(int l,int r){
	int x=log2(r-l+1);
	return max(st1[x][l],st1[x][r-(1<<x)+1]);
}
int query2(int l,int r){
	int x=log2(r-l+1);
	return max(st2[x][l],st2[x][r-(1<<x)+1]);
}
int sum;
void work(){
	cin>>n>>q;
	for (int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i];
	for (int i=1;i<=n;i++) cin>>p[i];
	init();
	while (q--){
		int x,pos,t;
		cin>>x>>pos>>t;
		/*
		if (sum+1==84){
			cout<<x<<" "<<pos<<" "<<t<<"\n";
		} 
		*/
		int k=upper_bound(p+1,p+1+n,pos)-p;
		int L=k-1,R=k;
		//cout<<k<<"\n";
		for (int i=0;i<n;i++){
			int l=R,r=n,ans=0;
			while (l<=r){
				int mid=(l+r)/2;
				//cout<<l<<" "<<mid-1<<"\n";
				//cout<<a[mid]-s[mid-1]<<"\n";
				if (l!=mid && query1(l,mid-1)>x-s[R-1]) r=mid-1;
				else if (a[mid]-s[mid-1]>x-s[R-1]){
					ans=mid;
					break;
				} 
				else l=mid+1;
			}
			//cout<<ans<<"\n";
			if (R==ans && i) break;
			if (!ans){
				x+=s[n]-s[R-1];
				t-=p[n]-pos;
				if (t<=0){
					t+=p[n]-pos;
					x-=s[n]-s[R-1];
					int mx=upper_bound(p+1,p+1+n,pos+t)-p-1;
					x+=max(s[mx]-s[R-1],0ll);
				}
				break;
			}
			x+=s[ans-1]-s[R-1];
			t-=2*(p[ans]-pos);
			//cout<<x<<" "<<t<<"\n";
			if (t<=0){
				if (t+(p[ans]-pos)>=0) break;
				t+=2*(p[ans]-pos);
				x-=s[ans-1]-s[R-1];
				int mx=upper_bound(p+1,p+1+n,pos+t)-p-1;
				x+=max(s[mx]-s[R-1],0ll);
				break;
			}
			R=ans;
			//
			if (!L) break;
			l=1,r=L,ans=0;
			while (l<=r){
				int mid=(l+r)/2;
				//cout<<mid+1<<" "<<r<<"\n";
				//cout<<a[mid+1]+s[mid+1]<<" "<<a[r]+s[r]<<"\n";
				//cout<<query2(mid+1,r)<<"\n";
				if (r!=mid && query2(mid+1,r)>x+s[L]) l=mid+1;
				else if (a[mid]+s[mid]>x+s[L]){
					ans=mid;
					break;
				}
				else r=mid-1;
			}
			//cout<<ans<<"\n";
			if (!ans){
				x+=s[L];
				t-=pos-p[1];
				if (t<=0){
					t+=pos-p[1];
					x-=s[L];
					int mn=lower_bound(p+1,p+1+n,pos-t)-p;
					x+=max(s[L]-s[mn-1],0ll);
				}
				break;
			}
			if (L==ans && i) break;
			x+=s[L]-s[ans];
			t-=2*(pos-p[ans]);
			if (t<=0){
				if (t+(pos-p[ans])>=0) break;
				t+=2*(pos-p[ans]);
				x-=s[L]-s[ans];
				int mn=lower_bound(p+1,p+1+n,pos-t)-p;
				x+=max(s[L]-s[mn-1],0ll);
				break;
			}
			L=ans;
		}
		//sum++;
		/* 
		if (sum==84){
			for (int i=1;i<=n;i++) cout<<a[i]<<" ";
			cout<<"\n";
			for (int i=1;i<=n;i++) cout<<p[i]<<" ";
		}
		*/
		
		cout<<x<<" ";
	}
	cout<<"\n"; 
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	int t;
	cin>>t>>t;
	while (t--) work(); 
	
	return 0;
} 
/*
0 1
6 1
2 30 1 1 1 1
-6 -4 -2 0 2 4
2 -750902493 1000

2 5 25 43
//255357251 582263183
*/
