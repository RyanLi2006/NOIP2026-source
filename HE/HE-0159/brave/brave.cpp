#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int c,T; 
int n,q;
int a[N],x[N],_y[N],_b[N],_t[N];
int sum[N];
signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			sum[i]=sum[i-1]+a[i];
		}
		for(int i=1;i<=n;i++)cin>>x[i];
		x[0]=-1e10,x[n+1]=1e10;
		for(int i=1;i<=q;i++)cin>>_b[i]>>_y[i]>>_t[i];
		bool right=1;
		int x_l,x_r;//×óÓÒ½ôÁÚµÄ´æ»î¹ÖÎï 
		for(int h=1;h<=q;h++){
			right=1;
			int b=_b[h],y=_y[h],t=_t[h];
			int now=b;
			int l=0,r=n+1;
			while(l<r){
				int mid=l+r>>1;
				if(x[mid]>=y)r=mid;
				else l=mid+1;
			}
			x_r=r;
			l=0,r=n+1;
			while(l<r){
				int mid=l+r+1>>1;
				if(x[mid]<=y)l=mid;
				else r=mid-1;
			}
			x_l=l;
//			if(x_r==x_l)x_l--;
//			cout<<"x_l,x_r="<<x_l<<' '<<x_r<<'\n';//////////
			if(x_r==n+1){
				cout<<now<<' ';
				continue; 
			}
			
			while(t>0){
//				cout<<"t=="<<t<<' ';////////////////
				if(right){
					if(now>=a[x_r]){
						t-=x[x_r]-y; 
						if(t>=0)
							now+=a[x_r];
						y=x[x_r];
						x_r++;
//						cout<<now<<'\n';//////////////
					}else{
						right=0;
						t-=x[x_r]-y; 
						y=x[x_r];
					}
				}else{
					if(now>=a[x_l]){
						t-=y-x[x_l];
						if(t>=0)
							now+=a[x_l];
						y=x[x_l];
						x_l--;
//						cout<<now<<'\n';/////////////
					}else{
						right=1;
						t-=y-x[x_l];
						y=x[x_l];
					}
				}
				
				if( (x_r==n+1&&right) || (x_l==0&&right==0) || (a[x_r]>now && a[x_l]>now )){
					break;
				}
			}
			cout<<now<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
