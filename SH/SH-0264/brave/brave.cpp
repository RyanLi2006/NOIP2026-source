#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=500010;
int c,t,n,q,a[N],x[N],b,y,r,L,R,cfc,cps,pos,pst;
bool flg;
int s[N],lst,lim[N],ans[N];
struct node{
	int b,y,r,id;
}qr[N];
bool cmp(node s,node t){
	return s.b==t.b?s.r<t.r:s.b<t.b;
}
bool cmp2(node s,node t){
	return s.r+s.y==t.r+t.y?s.b<t.b:s.r+s.y<t.r+t.y;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	if(c==15||c==16||c==17){
		while(t--){
			cin>>n>>q;
			for(int i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i];
			for(int i=1;i<=n;i++)cin>>x[i];
			for(int i=1;i<=q;i++){
				cin>>qr[i].b>>qr[i].y>>qr[i].r;
				qr[i].id=i;
			}
			sort(qr+1,qr+q+1,cmp);
			lst=0;
			for(int i=1;i<=q;i++){
				while(lst<n&&s[lst]+qr[i].b>=a[lst+1])lst++;
				ans[qr[i].id]=qr[i].b+s[lst];
			}
			sort(qr+1,qr+q+1,cmp2);
			lst=0;
			for(int i=1;i<=q;i++){
				while(lst<n&&x[lst+1]-qr[i].y<=qr[i].r)lst++;
				lim[qr[i].id]=qr[i].b+s[lst];
			}
			for(int i=1;i<=q;i++)cout<<min(ans[i],lim[i])<<" ";
			cout<<"\n";
		}
		return 0;
	}
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		while(q--){
			cin>>b>>y>>r;
			pos=lower_bound(x+1,x+n+1,y)-x;
			L=pos-1,R=pos;
			flg=0;
			cfc=1;
			cps=y;
			while(r>0){
				if(b<a[L]&&b<a[R])break;
				if(cfc==1){
					if(R==n+1){
						break;
					}
					if(c==15||c==16||c==17){
						if(b>=30){
							pst=upper_bound(x+1,x+n+1,cps+r)-x-1;
							b+=s[pst]-s[R-1];
							break;
						}
					}
					if(b>=a[R]){
						if(r<x[R]-cps)break;
						b+=a[R];
						r-=x[R]-cps;
						cps=x[R];
						R++;
					}else{
						if(r<x[R]-cps)break;
						cfc=0;
						r-=x[R]-cps;
						cps=x[R];
					}
				}else{
					if(L==1){
						break;
					}
					if(c==15||c==16||c==17){
						if(b>=30){
							pst=upper_bound(x+1,x+n+1,cps-r)-x-1;
							b+=s[L]-s[pst-1];
							break;
						}
					}
					if(b>=a[L]){
						if(r<cps-x[L])break;
						b+=a[L];
						r-=cps-x[L];
						cps=x[L];
						L--;
					}else{
						if(r<cps-x[L])break;
						cfc=1;
						r-=cps-x[L];
						cps=x[L];
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}//big#Surprise@26
//i wanna be in the confusing behaviour display!
//feropen
//Full often do I recall the past.
//Where ought I pause?I ask my own mind.
