#include<bits/stdc++.h>
using namespace std;
const int N=505505;
long long a[N],sa[N],sr[N],x[N],n,qq;
long long st[N],ans[N],pl[N],pr[N],lnxt[N],rnxt[N];

struct node{
	long long b,x,r,id;
}q[N];

bool cmp(node x,node y){
	return x.x<y.x;
}

long long chk(long long nx,long long len,long long fr){
//	cout<<"chk ";
	if(fr==1){
		long long t1=lower_bound(x+1,x+n+2,nx)-x;
		long long t2=upper_bound(x+1,x+n+2,nx+len)-x;
	//	cout<<nx<<" "<<nx+len<<" "<<t1<<" "<<t2<<endl;
		return sa[t2-1]-sa[t1-1];
	}
	else{
		long long t1=upper_bound(x+1,x+n+2,nx)-x;
		long long t2=lower_bound(x+1,x+n+2,nx-len)-x;
		return sa[t1-1]-sa[t2-1];
	}
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
    int c,tt,cnt=0;
    cin>>c>>tt;
    while(tt--){
    	cnt++;
    //	cout<<cnt<<endl;
    	cin>>n>>qq;
    //	if(cnt==203)  cout<<"<<<<<<<<<<<<<<<<<<<<<<<<<<<<<"<<endl;
     //	if(cnt==203)  cout<<n<<" "<<qq<<endl;
    	sa[0]=0;
    	sa[n+1]=0;
    	sr[n+1]=0;
    	sr[0]=0;
    	for(int i=1;i<=n;i++){
    		cin>>a[i];
    	//	if(cnt==203)  cout<<a[i]<<" ";
    		sa[i]=sa[i-1]+a[i];
		}
	//	cout<<endl;
		for(int i=1;i<=n;i++){
			sr[i]=sa[n]-sa[i-1];
			cin>>x[i];
		//	if(cnt==203)  cout<<x[i]<<" ";
		}
	//	cout<<endl;
		for(int i=1;i<=qq;i++){
			long long v,y,t;
			cin>>v>>y>>t;
		//	if(cnt==203)  cout<<v<<" "<<y<<" "<<t<<endl;
			q[i]={v,y,t,i};
		}
		for(int i=1;i<=n;i++){
			pl[i]=a[i]-sa[i-1];
			pr[i]=a[i]-sr[i+1];
		}
		x[n+1]=2000000000000000ll,a[n+1]=LLONG_MAX,a[0]=LLONG_MAX,x[0]=-2000000000000000ll;
		sa[n+1]=sa[n];
		int top=0;
		for(int i=1;i<=n;i++){
			while(top>0 && pr[st[top]]<=pr[i]) top--;
			if(top==0)  lnxt[i]=0;
			else lnxt[i]=st[top];
			st[++top]=i;
		}
		top=0;
		for(int i=n;i>=1;i--){
			while(top>0 && pl[st[top]]<=pl[i]) top--;
			if(top==0)  rnxt[i]=n+1;
			else rnxt[i]=st[top];
			st[++top]=i;
		}
		sort(q+1,q+qq+1,cmp);
	//	cout<<"<<<<<<<<<<<"<<endl;
		top=1;
	//	long long lzl=sa[n],lzr=0;
		for(int i=1;i<=n+1;i++){
		//	cout<<i<<" "<<top<<endl;
			while(top<=qq && q[top].x<=x[i]){
			//	cout<<"top "<<top<<endl;
				auto np=q[top];
				long long l=i-1,r=i,lstr=i-1,lstl=i,nx=np.x,nr=0,mr=np.r,fr=1,tb=np.b;
			//	cout<<l<<" "<<r<<" "<<" "<<lstl<<" "<<lstr<<" "<<nx<<" "<<nr<<" "<<mr<<" "<<fr<<" "<<tb<<endl;
				while(nr<mr){
				//	cout<<l<<" "<<r<<" "<<" "<<lstl<<" "<<lstr<<"  "<<nx<<" "<<nr<<" "<<mr<<"  "<<fr<<" "<<tb<<endl;
					if(fr==1){
					//	cout<<x[r]<<endl;
						if(x[r]-nx>mr-nr){
							if(nx<x[lstr]){
								
							nr=nr+(x[lstr]-nx);
							nx=x[lstr];
							}
							if(nr>=mr)  break;
							nx++;
							nr++;
							tb=tb+chk(nx,mr-nr,1);
							nr=mr;
						//	cout<<tb<<endl;
							break;
						}
						nr=nr+x[r]-nx;
						nx=x[r];
						if(tb+sa[r-1]-sa[lstr]>=a[r]){
							fr=1;
						//	cout<<r<<" "<<lstr<<" "<<sa[r]<<" "<<sa[lstr]<<endl;
							tb=tb+sa[r]-sa[lstr];
							lstr=r;
							r=rnxt[r];
						}
						else{
							fr=0;
							tb=tb+sa[r-1]-sa[lstr];
							lstr=r-1;
							if(a[l]>tb) break;
						}
					} 
					else{
						if(nx-x[l]>mr-nr){
							if(nx>x[lstl]){
								nr=nr+(nx-x[lstl]);
							nx=x[lstl];
							}
							
							if(nr>=mr)  break;
							nx--;
							nr++;
							tb=tb+chk(nx,mr-nr,0);
							nr=mr;
							break;
						}
						nr=nr+nx-x[l];
						nx=x[l];
						if(tb+sa[lstl-1]-sa[l]>=a[l]){
							fr=0;
							tb=tb+sa[lstl-1]-sa[l-1];
							lstl=l;
							l=lnxt[l];
						}
						else{
							fr=1;
							tb=tb+sa[lstl-1]-sa[l];
							lstl=l+1;
							if(a[r]>tb)  break;
						}
					}
				}
				ans[np.id]=tb;
				top++;
			}
		//	lzl-=a[i],lzr+=a[i];
		}
	//	cout<<"<<<<<<<<<<<<<<<<<<<<<<"<<endl;
		for(int i=1;i<qq;i++)  cout<<ans[i]<<" ";
		cout<<ans[qq];
		cout<<'\n';
	}
	return 0;
} 

/*
fc chord.out chord1.ans /n

0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

0 1
6 1
8 8 1 30 1 1 
-6 -4 -2 0 2 4 
21 -5 1000
62 63 63 38 63 64

0 1
6 1
8 8 1 30 1 1 
-6 -4 -2 0 2 4 
22 -5 8
22 -5 9
22 -5 10
21 -5 1000
22 -5 1000
23 -5 1000
62 63 63 38 63 64

6 6
2 2 30 1 1 1 
-6 -4 -2 0 2 4 
1 -7 1
1 -7 1
1 -7 2
1 -7 1000
1 -7 1000
2 -7 1000

1 1 1 1 1 10

6 6
30 2 1 2 1 1 
-6 -4 -2 0 2 4 
1 -1 14
1 -1 15
1 -1 16
1 -1 1000
1 -1 1000
2 -1 1000
7 8 8 9 9 6

6 7 7 8 8 6
*/
