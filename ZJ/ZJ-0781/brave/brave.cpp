#include<bits/stdc++.h>
#define int long long
using namespace std;
void go_right(int wz);
void go_left(int wz);
bool flag;
int c,T,n,q,b,y,t,w,zuo,you,wall_l,wall_r;
int rd[2100],fl[2100],sm[500100],aa[500100],k;
struct mo{
	int zhi,wei;
}a[500100];
int find(int x){
	int l=1,r=n,mid,ans=0;
	while(l<=r){
		mid=(l+r)/2;
		if(x>=a[mid].wei){
			l=mid+1;
			ans=mid;
		}
		else r=mid-1;
	}
	return ans;
}
void go_right(int wz){
	if(flag) return;
	for(int i=wz;i<=n;i++){
		you=i;
		rd[++k]=i;
		if(b>=a[i].zhi){
			b+=a[i].zhi;	
			wall_r=0;
		}
		else{
			fl[k]=1;
			if(wall_r==i){
				flag=1;
				break;
			}
			wall_r=i;
			go_left(zuo);
			break;
		}
	} 
}
void go_left(int wz){
	if(flag) return;
	for(int i=wz;i>=1;i--){
		zuo=i;
		rd[++k]=i;
		if(b>=a[i].zhi){
			b+=a[i].zhi;
			
			wall_l=0;
		}
		else{
			fl[k]=1;
			if(wall_l==i){
				flag=1;
				break;
			}
			wall_l=i;
			go_right(you);
			break;
		}
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	if(c<=9){
		while(T--){
			cin>>n>>q;
			for(int i=1;i<=n;i++) cin>>a[i].zhi;
			for(int i=1;i<=n;i++) cin>>a[i].wei;
			while(q--){
				for(int i=1;i<=n;i++) rd[i]=fl[i]=0; 
				k=flag=wall_l=wall_r=0;
				cin>>b>>y>>t;
				int bb=b;
				w=find(y);//位于w与w+1之间
				zuo=w,you=w+1;
				go_right(w+1);
//				cout<<q<<" ";
//				for(int i=1;i<=k;i++){
//					cout<<rd[i]<<" ";
//				}
//				cout<<"\n\n\n";
				for(int i=1;i<=k;i++){
					t-=abs(y-a[rd[i]].wei);
					if(t<0) break;
					y=a[rd[i]].wei;
					if(!fl[i]) bb+=a[rd[i]].zhi;
				}
				cout<<bb<<" ";
			}
			cout<<"\n";
		}
	}
	if(c==0||c>=15&&c<=17){
		while(T--){
			for(int i=1;i<=n;i++) aa[i]=sm[i]=0;
			cin>>n>>q;
			for(int i=1;i<=n;i++) cin>>a[i].zhi;
			for(int i=1;i<=n;i++) aa[i]=aa[i-1]+a[i].zhi;
			for(int i=1;i<=n;i++) cin>>a[i].wei;
			for(int i=1;i<=n;i++){
				sm[i]=max(sm[i-1],a[i].zhi-aa[i-1]);
			}
			while(q--){
				cin>>b>>y>>t;
				int l=1,r=n,mid,ans=0;
				while(l<=r){
					mid=(l+r)/2;
					if(b>=sm[mid]){
						l=mid+1;
						ans=mid;
					}
					else r=mid-1;
				}
				zuo=ans;
				l=1,r=n,mid,ans=0;
				while(l<=r){
					mid=(l+r)/2;
					if(a[mid].wei-y<=t){
						l=mid+1;
						ans=mid;
					}
					else r=mid-1;
				}
				you=ans;
				cout<<b+aa[min(zuo,you)]<<" ";
			}
		}
		cout<<"\n";
	}
}
