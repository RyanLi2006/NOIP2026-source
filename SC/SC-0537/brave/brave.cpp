#include<bits/stdc++.h>
#define maxn 500007
#define ll long long
using namespace std;
int c,t,n,m,tt;
bool dt;
ll s,k,d,pos[maxn],a[maxn],sum[maxn];//每个哥布林的位置和攻击 sum:前缀和
ll f[maxn],az[22][maxn],bz[22][maxn];
ll maxa(int l,int r){
	int k=log2(r-l+1);
	return max(az[k][l],az[k][r-(1<<k)+1]);
}
ll maxb(int l,int r){
	int k=log2(r-l+1);
	return max(bz[k][l],bz[k][r-(1<<k)+1]);
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios_base::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		a[0]=a[n+1]=a[n+2]=0;
		pos[n+1]=pos[n+2]=1e18;
		pos[0]=-1e18;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			sum[i]=sum[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			az[0][i]=a[i]-sum[i-1];
			bz[0][i]=a[i]-(sum[n]-sum[i]);	
		}
		for(int i=1;i<=n;i++) cin>>pos[i];
		for(int i=1;(1<<i)<=n;i++){
			for(int j=1;j+(1<<i)-1<=n;j++){
				az[i][j]=max(az[i-1][j],az[i-1][j+(1<<(i-1))]);
				bz[i][j]=max(bz[i-1][j],bz[i-1][j+(1<<(i-1))]);
			}
		}
		for(int i=1;i<=m;i++){
			cin>>s>>k>>d;
			dt=1;
			int r=upper_bound(pos+1,pos+n+1,k)-pos;
			int l=r-1;
			while(d>0){
				if((l<=0||a[l]>s)&&(r>=n+1||a[r]>s)) break;
				if(dt&&r>=n+1) break;
				if(!dt&&l<=0) break;
				if(dt){
					int lt=r,rt=n,arv=r;
					while(lt<=rt){
						int mid=(lt+rt)>>1;
						if(s<maxa(r,mid)+sum[r-1]) arv=mid,rt=mid-1;
						else lt=mid+1;
					}
					if(maxa(r,n)+sum[r-1]<=s) arv=n+1;
					if(pos[arv]-k<=d){
						d-=(pos[arv]-k);
						s+=sum[arv-1]-sum[r-1];
						k=pos[arv];
						r=arv;
						dt=0;
					}else{
						int arc=upper_bound(pos+1,pos+n+1,d+k)-pos;
						//while(pos[arv]>d+k&&arv>=r) arv--;
						s+=sum[arc-1]-sum[r-1];
						break;
					}
				}else{
					int lt=1,rt=l,arv=l;
					while(lt<=rt){
						int mid=(lt+rt)>>1;
						if(s<maxb(mid,l)+(sum[n]-sum[l])) arv=mid,lt=mid+1;
						else rt=mid-1;
					}
					if(maxb(1,l)+(sum[n]-sum[l])<=s) arv=0;
					if(k-pos[arv]<=d){
						d-=(k-pos[arv]);
						s+=sum[l]-sum[arv];
						k=pos[arv];
						l=arv;
						dt=1;
					}else{
						int arc=lower_bound(pos+1,pos+n+1,k-d)-pos;
						//while(k-d>pos[arv]&&arv<=l) arv++;
						s+=sum[l]-sum[arc-1];
						break;
					}
				}
			}
			cout<<s<<' ';
		}
		cout<<'\n';
	}
}
//应该40pts
//n²时间复杂度