#include<iostream>
#define int long long
using namespace std;
typedef pair<int,int> pii;
const int N=500010;
int t,n,q,sum[N];
pii a[N],f[N][32],g[N][32];
inline int find(int x){
	int l=1,r=n,ans=-1;
	while(l<=r){
		int mid=l+r>>1;
		if(x<=a[mid].second)
			r=mid-1,ans=mid;
		else
			l=mid+1;
	}
	return ans;
}
inline int read(){
	char c=getchar();
	int num=0,op=1;
	while(c<'0'||c>'9'){
		if(c=='-')
			op=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9')
		num=num*10+c-'0',c=getchar();
	return num*op;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	t=read(),t=read();
//	int cont=0;
	while(t--){
//		cont++;
		n=read(),q=read();
		a[0].first=a[n+1].first=9e18;
		for(int i=1;i<=n;i++)
			a[i].first=read(),sum[i]=sum[i-1]+a[i].first;
		for(int lim=0;lim<32;lim++){
			int l=1<<lim,r=1<<(lim+1)-1,k=1;
			for(int i=1;i<=n;i++){
				if(k<i)
					k++;
				while(k<=n&&a[k].first<l)
					k++;
				f[i][lim]={k,a[k].first-(sum[k-1]-sum[i-1])};
			}
		}
		for(int lim=0;lim<32;lim++){
			int l=1<<lim,r=1<<(lim+1)-1,k=n;
			for(int i=n;i;i--){
				if(k>i)
					k--;
				while(k&&a[k].first<l)
					k--;
				g[i][lim]={k,a[k].first-(sum[i]-sum[k])};
			}
		}
		for(int i=1;i<=n;i++)
			a[i].second=read();
//		if(cont==54){
//			cout<<n<<' '<<q<<endl;
//			for(int i=1;i<=n;i++)
//				cout<<a[i].first<<' ';
//			cout<<endl;
//			for(int i=1;i<=n;i++)
//				cout<<a[i].second<<' ';
//			cout<<endl;
//		}
		while(q--){
			int x=read(),pos=read(),rd=read();
//			if(cont==54)
//				cout<<x<<' '<<pos<<' '<<rd<<endl;
			if(pos>a[n].second){
				printf("%lld ",x);
				continue;
			}
			int npos=find(pos);
			rd-=(a[npos].second-pos);
			if(rd<0){
				printf("%lld ",x);
				continue;
			}
			int lpos=npos-1,rpos=npos;
			int start=0,back=x,tim;
			while(1<<(start+1)<=x)
				start++,back>>=1;
//			cout<<f[5][2].first<<endl;
//			int cnt=0;
			while(true){
				//rpos
				bool flag=false,flag2=false;
//				int count=0;
				while(true){
//					count++;
//					if(count==100)
//						break;
					int ne=f[rpos][start].first;
//					cout<<ne<<endl;
					if(ne==n+1){
						int l=rpos,r=n,ans=-1;
////						cout<<rd<<endl;
						while(l<=r){
							int mid=l+r>>1;
							if(a[mid].second-a[rpos].second<=rd)
								l=mid+1,ans=mid;
							else
								r=mid-1;
						}
//						cout<<a[ans].second<<' '<<a[rpos].second<<endl;
						printf("%lld ",x+sum[ans]-sum[rpos-1]),flag=true;
						break;
					}
					tim=a[ne].second-a[rpos].second;
					if(rd<tim){
						int l=rpos,r=ne,ans=-1;
						while(l<=r){
							int mid=l+r>>1;
							if(a[mid].second-a[rpos].second<=rd)
								l=mid+1,ans=mid;
							else
								r=mid-1;
						}
						printf("%lld ",x+sum[ans]-sum[rpos-1]),flag=true;
						break;
					}
					rd-=tim;
//					cout<<rd<<' '<<f[rpos][start].second<<' '<<x<<endl;
					if(x>=f[rpos][start].second){
						x+=sum[ne]-sum[rpos-1];
						while(start<31&&1<<(start+1)<=x)
							start++;
						if(ne==n){
							printf("%lld ",x),flag=true;
							break;
						}
						rpos=ne+1,flag2=true,rd-=a[rpos].second-a[ne].second;
						if(rd<0){
							printf("%lld ",x),flag=true;
							break;
						}
					}
					else{
						x+=sum[ne-1]-sum[rpos-1],rpos=ne;
						break;
					}
				}
				if(flag)
					break;
				tim=a[rpos].second-a[lpos].second,rd-=tim;
				if(rd<0||!lpos){
					printf("%lld ",x);
					break;
				}
//				count=0;
				while(true){
//					count++;
//					if(count==100)
//						break;
					int ne=g[lpos][start].first;
//					cout<<ne<<endl;
					if(!ne){
						int l=1,r=lpos,ans=1;
						while(l<=r){
							int mid=l+r>>1;
							if(a[lpos].second-a[mid].second<=rd)
								r=mid-1,ans=mid;
							else
								l=mid+1;
						}
						printf("%lld ",x+sum[lpos]-sum[ans-1]),flag=true;
						break;
					}
					tim=a[lpos].second-a[ne].second;
					if(rd<tim){
						int l=ne,r=lpos,ans=1;
						while(l<=r){
							int mid=l+r>>1;
							if(a[lpos].second-a[mid].second<=rd)
								r=mid-1,ans=mid;
							else
								l=mid+1;
						}
						printf("%lld ",x+sum[lpos]-sum[ans-1]),flag=true;
						break;
					}
					rd-=tim;
//					cout<<rd<<' '<<g[lpos][start].second<<' '<<x<<endl;
					if(x>=g[lpos][start].second){
						x+=sum[lpos]-sum[ne-1];
						while(start<31&&1<<(start+1)<=x)
							start++;
						if(ne==1){
							printf("%lld ",x),flag=true;
							break;
						}
//						cout<<"114514"<<endl;
						lpos=ne-1,flag2=true,rd-=a[ne].second-a[lpos].second;
						if(rd<0){
							printf("%lld ",x),flag=true;
							break;
						}
					}
					else{
						x+=sum[lpos]-sum[ne],lpos=ne;
						break;
					}
				}
				if(flag)
					break;
				if(!flag2){
					printf("%lld ",x);
					break;
				}
				tim=a[rpos].second-a[lpos].second,rd-=tim;
				if(rd<0){
					printf("%lld ",x);
					break;
				}
//				cnt++;
//				if(cnt==100)
//					break;
			}
		}
		puts("");
	}
}
// big#Surprise@26
/*
6 6
2 2 30 1 1 1 
-6 -4 -2 0 2 4 
1 -7 1
1 -7 1
1 -7 2
1 -7 1000
1 -7 1000
2 -7 1000
*/