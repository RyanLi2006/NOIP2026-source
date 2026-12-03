#include<bits/stdc++.h>
using namespace std;
const int N=500005;
long long X[N],c,t,n,q,b[N],y[N],r[N],sum[N],need[N],sum2[N],need2[N];
bool vis[2005];
struct st{
	long long x,a;
	friend bool operator<(st xx,st yy){
		return xx.x<yy.x;
	}
}m[N];
long long find(long long aa[],long long ll,long long rr,long long k){
	long long ans=-1;
	while(rr>=ll){
		long long mm=(ll+rr)>>1;
		if(aa[mm]>=k){
			if(ans==-1)ans=mm;
			else ans=min(ans,mm);
			rr=mm-1;
		}
		else{
			ll=mm+1;
		}
	}
	return ans;
}

long long findbig(long long aa[],long long ll,long long rr,long long k){
	long long ans=-1;
	while(rr>=ll){
		long long mm=(ll+rr)>>1;
		if(aa[mm]>k){
			if(ans==-1)ans=mm;
			else ans=min(ans,mm);
			rr=mm-1;
		}
		else{
			ll=mm+1;
		}
	}
	return ans;
}
void S(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>m[i].a;
	for(int i=1;i<=n;i++)cin>>m[i].x;
	for(int i=1;i<=q;i++){
		cin>>b[i]>>y[i]>>r[i];
		m[n+i]=st{y[i],0};
	}
	sort(m+1,m+n+q+1);
	for(int i=1;i<=n+q;i++){
		//cout<<m[i].x<<" ";
		sum[i]=sum[i-1]+m[i].a;
		X[i]=m[i].x;
		need[i]=m[i].a-sum[i-1];
		//cout<<need[i]<<" ";
	}
	//cout<<endl;
	//for(int i=1;i<=n+q;i++)cout<<m[i].a<<" ";
	//cout<<endl;
	for(int i=n+q;i>=1;i--){
		sum2[i]=sum[i+1]+m[i].a;
		need2[i]=m[i].a-sum2[i+1];
	}
	long long ans,s,L,R,to,nowm,F=1;
	n=n+q;
	
	for(int i=1;i<=q;i++){
		memset(vis,0,sizeof(vis));
		s=find(X,1,n,y[i]);
		
		L=s;
		R=s;
		nowm=s;
		F=1;
		//cout<<s<<endl;
		//cout<<R<<endl;;
		if(s==n){
			cout<<b[i]<<" ";
			continue;
		}
		while(r[i]>0){//cout<<1;
			//cout<<i<<" "<<nowm<<" "<<b[i]<<" "<<r[i]<<" "<<F<<endl;
			if(F==1){
				
				if(R>=n){
					r[i]=0;
					break;
				}
				for(int j=R+1;j<=n;j++){
					if(X[j]>X[nowm]+r[i]){
						//cout<<b[i]<<" ";
						r[i]=0;
						break;
					}
					if(m[j].a>b[i]&&X[j]<=X[nowm]+r[i]){
						if(vis[j]==1){
							r[i]=0;
							break;
						}
						vis[j]=1;
						
						R=j-1;
						r[i]-=(X[j]-X[nowm]);
						F=-1;
						nowm=j;
						break;
					}
					if(m[j].a<=b[i]&&X[j]<=X[nowm]+r[i]){//cout<<"!!"<<endl;
						//cout<<i<<" "<<nowm<<" "<<b[i]<<" "<<r[i]<<" "<<F<<endl;
						R=j;
						b[i]+=m[j].a;
						r[i]-=(X[j]-X[nowm]);
						nowm=j;
						if(j==n){
							//cout<<b[i]<<" ";
							r[i]=0;
							break;
						}
					}
				}
				if(r[i]<=0)break;
			}
			if(F==-1){
				if(L<=1){
					r[i]=0;
					break;
				}
				for(int j=L-1;j>=1;j--){
					if(X[j]+r[i]<X[nowm]){
						r[i]=0;
						break;
					}
					if(m[j].a>b[i]){
						if(vis[j]==1){
							r[i]=0;
							break;
						}
						vis[j]=1;
						L=j+1;
						r[i]-=(X[nowm]-X[j]);
						F=1;
						nowm=j;
						break;
					}
					if(m[j].a<=b[i]){
						L=j;
						b[i]+=m[j].a;
						r[i]-=(X[nowm]-X[j]);
						nowm=j;
						if(j==1){
							r[i]=0;
							break;
						}
					}
				}
			}
		}
		cout<<b[i]<<" ";
		/*
		while(r[i]){//cout<<111;
			if(F=1){
				//cout<<b[i]-sum[L-1]<<endl;
				to=findbig(need,R+1,n,b[i]-sum[L-1]);
				//cout<<to;
				//break;
				if(to==-1){
					to=find(X,nowm,n,r[i]+X[nowm]);
					if(to==-1){
						cout<<b[i]+sum[n]-sum[R]<<" ";
						break;
					}
					//cout<<"to "<<to<<"nowpower"<<b[i]<<"m"<<m[to].a<<endl;
					if(to>R)b[i]=b[i]+sum[to]-sum[R];
					cout<<b[i]<<" ";
					break;
				}
				if(X[nowm]+r[i]<X[to-1]){
					to=find(X,nowm,n,r[i]+X[nowm]);
					cout<<"to "<<to<<"nowpower"<<b[i]<<"m"<<m[to].a<<endl;
					
					if(to-1>R)b[i]=b[i]+sum[to]-sum[R];
					cout<<b[i]<<" ";
					break;
				}
			}
			if(F==-1){
				
			}
		}
		*/
		/*
		s=lower_bound(X+1,X+n,y[i])-X;
		if(s==n){
			cout<<b[i]<<" ";
			continue;
		}
		//first m is s
		F=1;
		L=s;
		R=s;
		nowm=s;
		while(r[i]){//cout<<111;
			if(F=1){
				to=upper_bound(need+R+1,need+n,b[i]-sum[L-1])-need;
				cout<<to;
				//break;
				if(to==0){
					to=upper_bound(X+R+1,X+n,r[i]+X[nowm])-need;
					if(to==0){
						cout<<b[i]+sum[n]-sum[R]<<" ";
						break;
					}
					cout<<"to "<<to<<"nowpower"<<b[i]<<"m"<<m[to].a<<endl;
					b[i]=b[i]+sum[to]-sum[R];
					cout<<b[i]<<" ";
					break;
				}
				if(X[nowm]+r[i]<X[to]){
					to=upper_bound(X+R+1,X+n,r[i]+X[nowm])-need;
					cout<<"to"<<to<<"nowp"<<b[i]<<"m"<<m[to].a<<endl;
					b[i]=b[i]+sum[to]-sum[R];
					cout<<b[i]<<" ";
					break;
				}
			}
			if(F==-1){
				
			}
		}
		
		
		*/
		//cout<<X[s]<<" "<<y[i];
		/*
		L=s;
		R=s-1;
		now=y[i];
		nowm=s;
		while(r[i]){
			to=upper_bound(need+L,need+1+n,b[i]-sum[L-1])-need;
			if(X[to]-now>r[i]){
				to=lower_bound(X+nowm,X+1+n,now+r[i])-X;
				if(to==0)
			}
			if(to==0)
		}
		*/
	}
	
	cout<<endl;
	
	/* 输出ans后清空*/
	for(int i=0;i<=n+1;i++){
		sum[i]=0,need[i]=0,sum2[i]=0,need2[i]=0;
	}
}
void S2(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>m[i].a;
	for(int i=1;i<=n;i++)cin>>m[i].x;
	for(int i=1;i<=q;i++){
		cin>>b[i]>>y[i]>>r[i];
		m[n+i]=st{y[i],0};
	}
	sort(m+1,m+n+q+1);
	for(int i=1;i<=n+q;i++){
		//cout<<m[i].x<<" ";
		sum[i]=sum[i-1]+m[i].a;
		X[i]=m[i].x;
		need[i]=max(need[i-1],m[i].a-sum[i-1]);
		//cout<<need[i]<<" ";
	}
	//cout<<endl;
	//for(int i=1;i<=n+q;i++)cout<<need[i]<<" ";
	//cout<<endl;
	n=n+q;
	long long to;
	long long tomax,s;
	for(int i=1;i<=q;i++){
		s=find(X,1,n,y[i]);
		to=findbig(need,s+1,n,b[i])-1;
		tomax=findbig(X,s+1,n,r[i]+y[i])-1;
		//cout<<s<<" "<<to<<" "<<tomax<<" ";
		if(tomax==-2&&to==-2){
			cout<<b[i]+sum[n]<<" ";
			continue;
		}
		if(to==-2){
			cout<<b[i]+sum[tomax]<<" ";
			continue;
		}
		if(tomax==-2){
			cout<<b[i]+sum[to]<<" ";
			continue;
		}
		cout<<b[i]+sum[min(to,tomax)]<<" ";
		
	}
	cout<<endl;
}
int main(){
	
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	if(c>=15&&c<=17){
		while(t--)S2();
	}
	else while(t--)S();
}
// 1 1 3 1 1 2 10 1 2 3 1 0 1
/*
0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
1 
1
5 3
4 5 6 7 8
4 5 6 7 8
1 1 1
1 1 1
1 1 1
*/
