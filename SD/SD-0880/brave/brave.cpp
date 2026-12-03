#include<cstdio>
#include<iostream>
#include<algorithm>
#define int long long
using namespace std;
const int N=2e5+5,INF=1e18;
struct monst{
	int a,x;
}a[N];
int c,t,n,q,ans,now,tme,sa[N],st[N],mn[N]; 
void solve1(){
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i].a;
		}
		for(int i=1;i<=n;i++){
			cin>>a[i].x;
		}
		a[0]={INF,-INF},a[n+1]={INF,INF};
		int lft=0,rit=0,nxt=1,fl=0;
		while(q--){
			nxt=1,fl=0,lft=rit=0;
			cin>>ans>>now>>tme;
			for(int i=1;i<=n+1;i++){
				if(a[i].x>now&&a[i-1].x<now){
					lft=i-1,rit=i;
				}
//				cout<<a[i].x<<" "<<a[i-1].x<<" "<<now<<"\n";
			}
//			cout<<lft<<" "<<rit<<"\n";
			while((lft>=1&&nxt==0||rit<=n&&nxt==1)&&tme>0&&fl<=2){
				if(nxt==0){
					int ned=now-a[lft].x;
					if(ned>tme){
						break;
					}
					tme-=ned,now=a[lft].x;
					if(ans>=a[lft].a){
						ans+=a[lft].a,lft--,fl=0;
					}else{
						nxt=1-nxt,fl++;
					}
				}else{
					int ned=a[rit].x-now;
					if(ned>tme){
						break;
					}
					tme-=ned,now=a[rit].x;
					if(ans>=a[rit].a){
						ans+=a[rit].a,rit++,fl=0;
					}else{
						nxt=1-nxt,fl++;
					}
				}
//				cout<<lft<<"~"<<rit<<" "<<(nxt?'R':'L')<<" "<<tme<<" in "<<now<<", "<<ans<<"\n"; 
			}
			cout<<ans<<" ";
//			cout<<"&&\n";
		}
		cout<<"\n";
	}
}
void solve2(){
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i].a;
			sa[i]=sa[i-1]+a[i].a;
		}
		for(int i=1;i<=n;i++){
			cin>>a[i].x;
			st[i]=a[i].x-a[1].x;
		}
		for(int i=1;i<=n;i++){
			mn[i]=max(mn[i-1],a[i].a-sa[i-1]);
//			cout<<mn[i]<<" ";
		}
//		cout<<"\n";
		while(q--){
			cin>>ans>>now>>tme;
			tme-=(a[1].x-now);
//			cout<<tme<<",";
			int mxt=upper_bound(st+1,st+n+1,tme)-st-1;
			int mxa=upper_bound(mn+1,mn+n+1,ans)-mn-1;
//			cout<<mxt<<" "<<mxa<<" ";
			cout<<ans+sa[min(mxt,mxa)]<<" ";
//			cout<<"&&\n";
		}
		cout<<"\n";
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	if(c<=9){
		solve1();
	}else if(c>=15&&c<=17){
		solve2();
	}else{
		solve1();
	}
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 -1 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 -6 10
11 -9 100
100 -100 1
4 -10 1000000000000000

*/
