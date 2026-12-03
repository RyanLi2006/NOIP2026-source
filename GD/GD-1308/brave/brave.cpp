#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,n,q;
int a[500005];
int x[500005];
int pre[500005];
int jio[500005];
int b,y,r;
int func2(){
	for(int i=1;i<=n;i++){
		jio[i]=max(jio[i-1],a[i]-pre[i-1]);
	}
	int l=1,rw=n,mid,ans=0;
	while(l<=rw){
		mid=(l+rw)/2;
		if(r>=x[mid]-y && b>=jio[mid]){
			ans=mid;
			l=mid+1;
		}else{
			r=mid-1;
		}
	}
	return pre[ans]+b;
}
int func(int h1,int h2,int lf,int rf){
	int ans;
	int h4=0;
	if(h2==1){
		int l=rf,rw=n,mid,ans=h1;
		while(l<=rw){
			mid=(l+rw)/2;
			if(r>=x[mid]-x[h1]){
				ans=mid;
				l=mid+1;
			}else{
				rw=mid-1;
			}
		}
		return max(pre[ans]-pre[rf-1],h4);
	}else{
	    int l=1,rw=lf,mid,ans=h1;
		while(l<=rw){
			mid=(l+rw)/2;
			if(r>=x[h1]-x[mid]){
				ans=mid;
				rw=mid-1;
			}else{
				l=mid+1;
			}
		}
		return max(pre[lf]-pre[ans-1],h4);
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
//	cout<<t;
	while(t--){
//		cout<<"ok";
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		if((10<=c && c<=12)||(15<=c && c<=17)){
			for(int i=1;i<=n;i++){
				pre[i]=pre[i-1]+a[i];
			}
		}
		while(q--){
//			cout<<"ko";
			cin>>b>>y>>r;
			int whe=0;
			int pos=1;
			for(int i=1;i<=n;i++){
				if(y<x[i]){
					break;
				}
				whe++;
			}
			int lf=whe;
			int rf=whe+1;
			int wr=0;
			int cnt=0;
			bool flag=1;
			if(15<=c && c<=17){
				cout<<func2();
				flag=0;
				break;
			}
			while(true){
				cnt++;
				if(10<=c && c<=12 && cnt>1 && b>=30){
					int h3=func(whe,pos,lf,rf);
					cout<<h3+b;
					flag=0;
					break;
				}
				if(wr>=2 || (pos==1 && (rf>n || x[rf]-y>r)) || (pos==-1 && (lf<1 || y-x[lf]>r))){
					break;
				}
				if(pos==1){
					r-=(x[rf]-y);
					if(b>=a[rf]){
						b+=a[rf];
						rf++;
						whe=rf-1;
						y=x[whe];
						wr=0;
					}else{
						wr++;
						pos=-1;
						whe=rf;
						y=x[whe];
					}
				}else{
					r-=(y-x[lf]);
					if(b>=a[lf]){
						b+=a[lf];
						lf--;
						whe=lf+1;
						y=x[whe];
						wr=0;
					}else{
						wr++;
						pos=1;
						whe=lf;
						y=x[whe];
					}
				}
			}
			if(flag){
			cout<<b;
		}
			if(q!=0)cout<<' ';
		}
		if(t!=0){
		cout<<"\n";
	}
	}
}
