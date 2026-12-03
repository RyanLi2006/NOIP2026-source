#include<bits/stdc++.h>
using namespace std;
#define int long long
typedef long long ll;
int n,q;
struct node{
	ll w[500005],a[500005];	
	ll st[500005][19];
}z,f;
bool ck(int l,int r,ll cp){
	int len=1.0*log(r-l+1)/log(2);
	if(min(z.st[l][len],z.st[r-(1<<len)+1][len])<cp){
		return 1;
	}
	return 0;
}
bool ckk(int l,int r,ll cp){
	int len=1.0*log(r-l+1)/log(2);
	if(min(f.st[l][len],f.st[r-(1<<len)+1][len])<cp){
		return 1;
	}
	return 0;
}
ll solve();
ll solvee(ll x,ll y,ll t){
//	cout<<x<<" "<<y<<" "<<t<<" "<<f.a[x]<<"NOS\n";
	if(t<0){
		return y;
	}
	int l=x,r=n,ret=-1;
	ll tmp=-y;
	if(x>0){
		tmp+=f.w[x-1];
	}
	while(l<=r){
		int mid=l+r>>1;
		if(-(f.a[mid]-f.a[x])>t){
			r=mid-1;
			continue; 
		}
		if(ckk(x,mid,tmp)){
			ret=mid;
			r=mid-1;
		}	
		else l=mid+1;
	}
//	cout<<ret<<"NOS\n";
	if(ret!=-1){
		ll tmp=f.w[ret-1]+y;
		if(x>0) tmp-=f.w[x-1];
		t=(t-(f.a[x]-f.a[ret]));
//		int l=1,r=x,rett=-1;
//		while(l<=r){
//			int mid=l+r>>1;
//			if(t>=(f.a[mid]-f.a[ret])){
//				r=mid-1;
//				rett=mid;
//			}
//			else l=mid+1;
//		}
//		if(rett!=-1){
//			tmp=tmp+(f.w[x]-f.w[rett-1]);
//		}
		return tmp;
//		return tmp+solvee(ret,tmp,t-(z.a[ret]-z.a[xx]));
	}
	else{
		int l=x,r=n,xp=-1;
		while(l<=r){
			int mid=l+r>>1;
			if(f.a[x]-f.a[mid]<=t){
				l=mid+1;
				xp=mid;
			}
			else r=mid-1;
		}
		
		ll tmp=f.w[xp]+y;
		if(x>0){
			tmp-=f.w[x-1];
		}
		t=t-(f.a[x]-f.a[xp]);
		return solve(z.a[n-xp+1],tmp,t);
	}	
}


ll solve(ll x,ll y,ll t){
	int xx=lower_bound(z.a+1,z.a+n+1,x)-z.a;
	t-=(z.a[xx]-x);
//	cout<<xx<<" ?";
	if(t<0) return y;
	int l=xx,r=n,ret=-1;
//	cout<<l<<" "<<t<<"NOS\n";
	ll tmp=-y;
	if(xx>0){
		tmp+=z.w[xx-1];
	}
	while(l<=r){
		int mid=l+r>>1;
		if(z.a[mid]-z.a[xx]>t){
			r=mid-1;
			continue; 
		}
//		cout<<l<<" "<<r<<"NOD\n";
		if(ck(xx,mid,tmp)){
			ret=mid;
			r=mid-1;
		}
		else l=mid+1;
	}
	if(ret!=-1){
		ll tmp=z.w[ret-1]+y;
		if(xx>0) tmp-=z.w[xx-1];
		if(xx<=1) return tmp;
//		cout<<tmp<<" "<<xx<<"NS\n";
		return solvee(n-(xx-1)+1,tmp,t-(z.a[ret]-z.a[xx-1]));
		//+solvee(ret,tmp,t-(z.a[ret]-z.a[xx]))
	}
	else{
		int xp=upper_bound(z.a+1,z.a+n+1,z.a[xx]+t)-z.a-1;
		ll tmp=z.w[xp]+y;
		if(xx>0){
			tmp-=z.w[xx-1];
		}
		return tmp;
	}
}
ll jc[500005];
ll jcc[500005];
ll ckx[500005][3];
ll cky[500005][3];
int nx,qx;
signed main(){
//	freopen("brave2.in","r",stdin);
//	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int ct,t;
	cin>>ct>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>z.w[i];
			f.w[n-i+1]=z.w[i];
			z.w[i]+=z.w[i-1];
			z.st[i][0]=2*z.w[i-1]-z.w[i];
		}
		for(int i=1;i<=n;i++){
			f.w[i]+=f.w[i-1];
			f.st[i][0]=2*f.w[i-1]-f.w[i];
		}
		for(int i=1;i<=18;i++){
			for(int j=1;j+(1<<i)-1<=n;j++){
				z.st[j][i]=min(z.st[j][i-1],z.st[j+(1<<i-1)][i-1]);
				f.st[j][i]=min(f.st[j][i-1],f.st[j+(1<<i-1)][i-1]);
			}
		}
		for(int i=1;i<=n;i++){
			cin>>z.a[i];
			f.a[n-i+1]=z.a[i];
		}
		int cnt=0;
		while(q--){
			int b,y;
			ll r;
			cin>>b>>y>>r;
			cky[cnt+1][0]=b;cky[cnt+1][1]=y;cky[cnt+1][2]=r;
			ll sx=solve(y,b,r);
//			if(sx==197465297){
//				cout<<"WARNIng\n";
//				for(int i=1;i<=nx;i++){
//					cout<<jcc[i]<<" ";
//				}
//				cout<<"\n";
//				for(int i=1;i<=nx;i++){
//					cout<<jc[i]<<" ";
//				}
//				cout<<"\n";
//				for(int i=1;i<=qx;i++){
//					cout<<ckx[i][0]<<" "<<ckx[i][1]<<" "<<ckx[i][2]<<"\n";
//				}				
//				return 0;
//			}
			
			if(cnt>0){
				cout<<" "<<sx;
			}
			else cout<<sx;
			cnt++;
		}
		for(int i=1;i<=n;i++){
			jc[i]=z.a[i];
			jcc[i]=z.w[i]-z.w[i-1];
		}
		for(int i=1;i<=cnt;i++){
			ckx[i][0]=cky[i][0];
			ckx[i][1]=cky[i][1];
			ckx[i][2]=cky[i][2];
		}
		nx=n;qx=cnt;
		cout<<"\n";
	}
	
	
	return 0;
}
//0 1
//6 1
//13542891 760371625 470420130 51128039 190392061 264795227
//510433905 510433918 510433937 510433945 510433959 510433970
//159200605 510433953 56
