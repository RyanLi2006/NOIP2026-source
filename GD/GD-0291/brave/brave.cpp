#include<bits/stdc++.h>
using namespace std;
long long dp1[500010][25],dp2[500010][25],pre[500010],n,p[25],sum;
long long C,T,q,a[500010],x[500010],cur,y,t,dir,R,L,tag,pos,l,r,last;
long long rd(){
	long long f=1,k=0;
	char c;
	c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		k=k*10+(long long)c-'0';
		c=getchar();
	}
	return k*f;
}
void init(){
	for(long long i=1;i<=n;i++){
		pre[i]=0;
		for(long long j=0;j<=20;j++){
			dp1[i][j]=dp2[i][j]=0;
		}
	}
}
void st(){
	for(long long k=1;k<=20;k++){
		for(long long i=1;i+p[k]-1<=n;i++){
			dp1[i][k]=max(dp1[i][k-1],dp1[i+p[k-1]][k-1]);
			dp2[i][k]=max(dp2[i][k-1],dp2[i+p[k-1]][k-1]);
		}
	}
}
long long query1(long long l,long long r){
	long long k=log2(r-l+1);
	return max(dp1[l][k],dp1[r-p[k]+1][k]);
}
long long query2(long long l,long long r){
	long long k=log2(r-l+1);
	return max(dp2[l][k],dp2[r-p[k]+1][k]);
}
int main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
//	cin>>C>>T;
	C=rd();T=rd();
	p[0]=1;
	for(long long i=1;i<=22;i++) p[i]=p[i-1]*2;
	while(T--){
	//	cin>>n>>q;
		n=rd();q=rd();
		sum+=q;
		init();
		for(long long i=1;i<=n;i++){
	//		cin>>a[i];
			a[i]=rd();
			pre[i]=pre[i-1]+a[i];
			dp1[i][0]=a[i]-pre[i-1];
			dp2[i][0]=a[i]+pre[i];
		}
		for(long long i=1;i<=n;i++) {
		//	cin>>x[i];
			x[i]=rd();
		}
		st();
	//	cout<<q<<" ";
		while(q--){
		//	cin>>cur>>y>>t;
			cur=rd();y=rd();t=rd();
			dir=1;
			if(y>x[n]){
				cout<<cur<<" ";
				continue;
			}
			R=lower_bound(x+1,x+1+n,y)-x;
			L=R-1;
			tag=0;
			while(1){
			//	cout<<cur<<" ";
				if(t<=0) break;
				if(dir==1){
					if(y+t<x[R]) break;
					if(cur<a[R]){
						if(tag==0) {
							t-=(x[R]-y);
							y=x[R];
							dir=0;
							continue;
						}else break;
					}
					l=R;
					r=n;
					pos=-1;
					while(l<=r){
						long long mid=(l+r)>>1;
						if(query1(R,mid)<=cur-pre[R-1]){
							l=mid+1;
							pos=mid;
						}else r=mid-1;
					}
					pos++;//第一个打不过的怪
				//	cout<<pos<<"\n";
			//		cout<<dp1[5][0]<<" ";
			//		cout<<query1(R,5)<<" "<<cur-pre[R-1]<<"\n";
					if(pos==n+1){
					//	cout<<"YES"<<" ";
						if(x[pos-1]-y<=t) cur=cur+pre[pos-1]-pre[R-1];
						else{
							l=R;
							r=n;
							last=-1;
							while(l<=r){
								long long mid=(l+r)>>1;
								if(y+t>=x[mid]){
									l=mid+1;
									last=mid;
								}else r=mid-1;
							}
							cur=cur+pre[last]-pre[R-1];
						}
						break;
					}
					if(x[pos]-y<=t){
						cur=cur+pre[pos-1]-pre[R-1];
						R=pos;
						t-=(x[pos]-y);
						y=x[pos];
						
						dir=0;
					} else{
						l=R;
						r=pos-1;
						last=-1;
						while(l<=r){
							long long mid=(l+r)>>1;
							if(y+t>=x[mid]){
								l=mid+1;
								last=mid;
							}else r=mid-1;
						}
						cur=cur+pre[last]-pre[R-1];
						break;
					}
				}else{
			//		cout<<t<<"\n";
					if(y-t>x[L]) break;
					if(cur<a[L]) break;
					l=1;
					r=L;
					pos=-1;
					while(l<=r){
						long long mid=(l+r)>>1;
						if(query2(mid,L)<=cur+pre[L]){
							r=mid-1;
							pos=mid;
						}else l=mid+1;
					}
					pos--;
				//	cout<<pos<<" "; 
					if(pos==0){
						if(y-x[1]<=t) cur=cur+pre[L];
						else{
							l=1;
							r=L;
							last=-1;
							while(l<=r){
								long long mid=(l+r)>>1;
								if(y-t<=x[mid]) {
									last=mid;
									r=mid-1;
								}else l=mid+1;
							}
							cur=cur+pre[L]-pre[last-1];
						}
						break;
					}
					if(y-x[pos]<=t){
						cur=cur+pre[L]-pre[pos];
						
						t-=(y-x[pos]);
						y=x[pos];
						L=pos;
						dir=1;
					}else{
					//	cout<<"YES";
						l=pos+1;
						r=L;
						last=-1;
						while(l<=r){
							long long mid=(l+r)>>1;
							if(y-t<=x[mid]){
								last=mid;
								r=mid-1;
							}else l=mid+1;
						}
						cur=cur+pre[L]-pre[last-1];
						break;
					}
				}
				tag=1;
			}
			cout<<cur<<" ";
		}
		cout<<"\n";
	}
//	cout<<sum;
	return 0;
} 
/*


208435402 354399701 2002714549 1767539909 1479464765 221026433

208435402 354399701 2002714549 1767539909 1355051913 221026433
*/
