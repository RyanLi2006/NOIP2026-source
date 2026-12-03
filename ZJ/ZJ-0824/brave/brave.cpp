#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,a[500010],x[500010],ab,zb,tim,qsum[500010],cf[500010],maxx[500010][25];
void solve_1to9(){
	int l=lower_bound(x+1,x+n+1,zb)-x,r=l-1;
	bool f=1;
	while(tim>0){
		if(a[r+1]>ab&&a[l-1]>ab) break;
		if(f){
			if(r==n) tim=0;
			else{
				tim-=x[r+1]-zb;zb=x[r+1];
				if(tim<=0) break;
				if(a[r+1]>ab) f=0;
				else r++,ab+=a[r];
			}
		}
		else{
			if(l==1) tim=0;
			else{
				tim-=zb-x[l-1];zb=x[l-1];
				if(tim<=0) break;
				if(a[l-1]>ab) f=1;
				else l--,ab+=a[l];
			}
		}
	}
	cout<<ab<<' ';
}
void solve_10to12(){
	int l=lower_bound(x+1,x+n+1,zb)-x,r=l-1,tmp=ab;
	bool f=1;
	while(tim>0){
		if(a[r+1]>ab&&a[l-1]>ab) break;
		if(f){
			if(r==n) tim=0;
			else if(ab>=30){
				tim--;
				if(tim<=0) break;
				if(zb+tim<=x[n]) r=upper_bound(x+1,x+n+1,zb+tim)-x-1;
				else r=n;
				tim=0;
			} 
			else{
				tim-=x[r+1]-zb;zb=x[r+1];
				if(tim<=0) break;
				if(a[r+1]>ab) f=0;
				else r++,ab+=a[r];
			}
		}
		else{
			if(l==1) tim=0;
			else if(ab>=30){
				tim--;
				if(tim<=0) break;
				if(zb-tim>=x[1]) l=lower_bound(x+1,x+n+1,zb-tim)-x;
				else l=1;
				tim=0;
			} 
			else{
				tim-=zb-x[l-1];zb=x[l-1];
				if(tim<=0) break;
				if(a[l-1]>ab) f=1;
				else l--,ab+=a[l];
			}
		}
	}
	cout<<tmp+qsum[r]-qsum[l-1]<<' ';
}
void solve_15to17(){
	int ans=1;
	for(int j=20;j>=0;j--){
		if(ans<=n&&maxx[ans][j]<=ab) ans+=(1<<j);
	}
	cout<<qsum[min(ans-1,upper_bound(x+1,x+n+1,zb+tim-1)-x-1)]+ab<<' ';
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    int c,T;
    cin>>c>>T;
    c=15;
    while(T--){
    	int q;
    	cin>>n>>q;
    	for(int i=1;i<=n;i++) cin>>a[i],qsum[i]=qsum[i-1]+a[i];
    	for(int i=1;i<=n;i++) cf[i]=a[i]-qsum[i-1],maxx[i][0]=cf[i];
    	for(int j=1;j<=20;j++){
    		for(int i=1;i<=n;i++){
    			maxx[i][j]=max(maxx[i][j-1],maxx[min(i+(1<<(j-1)),n)][j-1]);
			}
		}
    	for(int i=1;i<=n;i++) cin>>x[i];
    	x[n+1]=1e18+7;qsum[n+1]=1e18+7;
    	while(q--){
    		cin>>ab>>zb>>tim;
    		tim++;
    		if(c<=9){solve_1to9();}
    		else if(c<=12){solve_10to12();}
    		else if(c>=15&&c<=17){solve_15to17();}
    		else{solve_1to9();}
		}
		cout<<'\n';
	}
    return 0;
}
/*
zhe shen zhi you dian AI wei le
dan zhe bu ke neng shi AI
yin wei AI xie bu chu zhe me lan de dai ma
60pts
*/