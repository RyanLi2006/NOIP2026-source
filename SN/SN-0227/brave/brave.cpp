#include<bits/stdc++.h>
#define int long long
using namespace std;
int cc,t,n,q,a[500010],b[500010],d[500010],c[500010],len[500010],s[500010],lm[500010],rm[500010];
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>cc>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			b[i]=b[i-1]+a[i];
			c[i]=max(c[i-1],a[i]-b[i-1]);
			lm[i]=max(lm[i-1],a[i]);
		}
		for(int i=n;i>=1;i--){
			d[i]=d[i+1]+a[i];
			rm[i]=max(rm[i+1],a[i]);
		}
		for(int i=1;i<=n;i++){
			cin>>s[i];
			if(i>1)len[i]=len[i-1]+s[i]-s[i-1];
		}
		while(q--){
			int x,y,z;
			cin>>y>>x>>z;
			int l=lower_bound(s+1,s+n+1,x)-s-1,r=upper_bound(s+1,s+n+1,x)-s,fx=1,ans=y;
//			cout<<l<<" "<<r<<" "<<fx<<" "<<ans<<"$$$$$$$$$$$\n";
			if(x<s[1])l=0;
			if(x>s[n])r=n+1;
			if(l==0){
				cout<<ans+b[min(upper_bound(c+1,c+n+1,ans)-c-1,upper_bound(len+1,len+n+1,z-(s[1]-x))-len-1)]<<" ";
				continue;
			}
			if(r==0){
				cout<<ans<<" ";
				continue;
			}
			while(1){
//				cout<<fx<<" "<<l<<" "<<r<<" "<<x<<" "<<ans<<" "<<z<<"\n";
				if((fx==1&&r==n+1)||(fx==0&&l==0)){
					break;
				}
				if((fx==1&&s[r]-x>z)||(fx==0&&x-s[l]>z)){
					break;
				}
				if(a[r]>ans&&a[l]>ans){
					break;
				}
				if(z<=0){
					break;
				}
				if(fx==0&&lm[l]<=ans){
					ans+=b[l]-b[lower_bound(s+1,s+n+1,x-z)-s-1];
					break;
				}
				if(fx==1&&rm[r]<=ans){
					ans+=b[upper_bound(s+1,s+n+1,x+z)-s-1]-b[r-1];
					break;
				}
				if(fx==1){
					if(a[r]<=ans){
						z-=s[r]-x;
						x=s[r];
						ans+=a[r];
						r++;
					}else{
						z-=(s[r]-x)*2;
						fx=0;
					}
				}else{
					if(a[l]<=ans){
						z-=x-s[l];
						x=s[l];
						ans+=a[l];
						l--;
					}else{
						z-=(x-s[l])*2;
						fx=1;
					}
				}
			}
			cout<<ans<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
/*
打 1 2 3 4 5 6 15 16 17 
               ^^ ^^ ^^
		     似乎有单调性
12:20目测过17个点68分 
8跑了6秒 
9 34
10 没跑完电脑炸了黑屏了不想跑了 
*/

