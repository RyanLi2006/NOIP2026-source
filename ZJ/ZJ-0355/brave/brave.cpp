#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2005;
int c,T,n,q;
int s[2][N][N],a[N],x[N],now[N][N],lst[2];
signed main(){
//	freopen("brave.in","r",stdin);
//	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
		for(int i=1;i<=n;i++){
			s[1][i][i]=s[0][i][i]=now[i][i]=a[i];
			for(int j=i+1;j<=n;j++){
				s[0][i][j]=max(s[0][i][j],a[j]-now[i][j-1]);
				now[i][j]=now[i][j-1]+a[j];//可用前缀和
			}
			for(int j=i-1;j>=1;j--){
				now[i][j]=now[i][j+1]+a[j];
				s[1][j][i]=max(s[1][i][j],a[j]-now[j+1][i]); 
			}
		}		
		int col=1;
		for(int i=1,b,y,t;i<=q;i++){
			scanf("%lld%lld%lld",&b,&y,&t);
			int l=1,r=n,pos=1;
			if(y<=x[1])pos=1;
			else if(y>=x[n]){
				cout<<b<<" ";
				continue;
			}
			else{
				while(l<=r){
					int mid=l+r>>1;
					if(x[mid]<y)pos=mid,l=mid+1;
					else r=mid-1;
				}
			}
//			pos++;
//			cout<<pos<<"\n";
			t-=(x[pos]-y);//找位置
//			cout<<x[pos]<<" "<<y<<"\n";
			if(t==0){
				if(a[pos]<=b)cout<<a[pos]+b<<" ";
				else cout<<b<<" ";
				continue;
			}
			int p=pos,q=pos;
			while(1){
				col^=1;		
				l=pos,r=n;
				int res1=pos-1,res2=pos;
				if(col==0)res1=pos-1;
				else res1=pos+1;
				while(l<=r){
					int mid=l+r>>1;
					if(s[col][pos][mid]<=b)res1=mid,l=mid+1;
					else r=mid-1;
				}//看能不能攻击 
//				if(i==1)cout<<res1<<"\n";
				l=pos,r=n;
				while(l<=r){
					int mid=l+r>>1;
					if(x[mid]-x[pos]<=t)res2=mid,l=mid+1;
					else r=mid-1;
				}//看时间够不够 
//				if(i==1)cout<<res2<<"\n";
				if(col==0){
					if(res1+1<=res2){
						if(res1>=pos){
							b+=now[pos][res1];
							q=res1+1;
							t-=abs(x[res1+1]-x[pos])+abs(x[res1+1]-x[p]);//p是开的不取 
							pos=p;
						}
						if(lst[col]==res1){
							cout<<b<<" ";
							break;
						}
						lst[col]=res1;
						if(res1>=n||t<=0){
							cout<<b<<" ";
							break;
						}
					}
					else{//时间不够 
						b+=now[pos][res2];
						cout<<b<<" ";
						break;
					}
				}
				else{
					if(res1-1>=res2){
						if(res1<=pos){
							b+=now[pos][res1];
							q=res1-1;
							t-=abs(x[res1-1]-x[pos])+abs(x[res1-1]-x[p]);//p是开的不取 
							pos=p;
						}
						if(lst[col]==res1){
							cout<<b<<" ";
							break;
						}
						lst[col]=res1;
						if(res1<=1||t<=0){
							cout<<b<<" ";
							break;
						}
					}
					else{//时间不够 
						b+=now[res2][pos];
						cout<<b<<" ";
						break;
					}
				}
				p=q;
			}
		}
		cout<<"\n";
	}
	return 0;
}
//big#Surprise@26
