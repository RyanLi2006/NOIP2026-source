#\
i\
n\
c\
l\
u\
d\
e\
 \
<\
b\
i\
t\
s\
/\
s\
t\
d\
c\
+\
+\
.\
h\
>
#\
d\
e\
f\
i\
n\
e\
 \
a\
k\
i\
o\
i\
 \
r\
e\
t\
u\
r\
n\
 \
0
#define int long long
using namespace std;

const int LG=18,dtl=40464046404640460;
int c,T,n,Q,sz[500002],sf[500002];
int a[500002],x[500002];
int SZ[LG+1][500002],SF[LG+1][500002];
inline int glst(int pos){
	if(pos>=x[n])return n;
	if(pos<x[1])return 0;
	int l=1,r=n,ret=0;
	while(l<=r){int mid=(l+r)/2;
		if(x[mid]<=pos)l=mid+1,ret=mid;
		else r=mid-1;
	}return ret;
}
inline int gnxt(int pos){
	if(pos<=x[1])return 1;
	if(pos>x[n])return n+1;
	int l=1,r=n,ret=n+1;
	while(l<=r){int mid=(l+r)/2;
		if(x[mid]>=pos)r=mid-1,ret=mid;
		else l=mid+1;
	}return ret;
}
inline int zmx(int l,int r){
	int lg=__lg(r-l+1);
//	cerr<<l<<" "<<r<<" "<<lg<<" "<<SZ[lg][l]<<" "<<SZ[lg][r-(1<<lg)+1]<<"\n";
	return max(SZ[lg][l],SZ[lg][r-(1<<lg)+1]);
}
inline int fmx(int l,int r){
	int lg=__lg(r-l+1);
	return max(SF[lg][l],SF[lg][r-(1<<lg)+1]);
}

signed main(){
	ios_base::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
//	freopen("brave10.in","r",stdin);
//	freopen("brave10.out","w",stdout);
	cin>>c>>T;
	for(int iiii=1;iiii<=T;iiii++){
		cin>>n>>Q;
		for(int i=1;i<=n;i++)cin>>a[i],sz[i]=sz[i-1]+a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		
		sf[n+1]=0;for(int i=n;i>=1;i--)sf[i]=sf[i+1]+a[i];
		
		for(int i=1;i<=n;i++){
			SZ[0][i]=a[i]-sz[i-1];
			SF[0][i]=a[i]-sf[i+1];
		}
		for(int j=1;j<=LG;j++){
			for(int i=1;i<=n;i++)SZ[j][i]=SF[j][i]=-dtl;
			for(int i=1;i+(1<<(j-1))<=n;i++){
				SZ[j][i]=max(SZ[j-1][i],SZ[j-1][i+(1<<(j-1))]);
				SF[j][i]=max(SF[j-1][i],SF[j-1][i+(1<<(j-1))]);
			}
		}
		for(int i=1;i<=Q;i++){
			int b,y,tim;
			cin>>b>>y>>tim;
			bool vis=false;
			int nw=glst(y);
			
			if(nw==n){cout<<b<<" ";continue;}
			
			tim+=(y-x[nw]);
			
			if(tim<x[nw+1]-x[nw]){cout<<b<<" ";continue;}
			
			int ml=nw+1,mr=nw,nt=0;
			if(b>=a[nw+1]){
				mr++;b+=a[nw+1];tim-=x[nw+1]-x[nw];
				nw=mr;
//				cerr<<"b:"<<b<<" "<<a[nw+1]<<"\n";
				if(mr==n){cout<<b<<" ";continue;}
			}else{
				tim-=x[nw+1]-x[nw];
				if(nw==0||tim<x[nw+1]-x[nw]||b<a[nw]){cout<<b<<" ";continue;}
				ml--;
				vis=true;
				tim-=x[nw+1]-x[nw];
				b+=a[nw];
				nw=ml;
				if(ml==1){cout<<b<<" ";continue;}
			}
//			cerr<<"ML:"<<ml<<" "<<mr<<" "<<tim<<"\n";
			while(1){
				if(vis==false){
					int l=mr+1,r=glst(x[nw]+tim),mxt=nw;
					while(l<=r){
						int mid=(l+r)/2;
						if(zmx(mr+1,mid)<=b-sz[mr]){
							mxt=mid;
							l=mid+1;
						}else r=mid-1;
					}
//					cerr<<x[nw]+tim<<"\n";
					tim-=x[mxt]-x[nw];
					if(mxt!=n)tim-=(x[mxt+1]-x[mxt])*2;
//					cerr<<"attack:"<<b<<" nw:"<<nw<<" mxt:"<<mxt<<" "<<tim<<"\n";
					if(mxt>mr){
						b+=sz[mxt]-sz[mr];
						nw=mr=mxt;
						nt=0;
						if(mr==n)break;
					}else{
						nt++;
					}
				}else{
					int l=gnxt(x[nw]-tim),r=ml-1,mnt=nw;
//					cerr<<l<<" "<<r<<" "<<b-sf[ml]<<"\n";
					while(l<=r){
						int mid=(l+r)/2;
						if(fmx(mid,ml-1)<=b-sf[ml]){
							mnt=mid;
							r=mid-1;
						}else l=mid+1;
					}
					tim-=x[nw]-x[mnt];
					if(mnt!=1)tim-=(x[mnt]-x[mnt-1])*2;
//					cerr<<"attack:"<<b<<" nw:"<<nw<<" mnt:"<<mnt<<" totim:"<<tim<<" "<<fmx(1,1)<<"\n";
					if(mnt<ml){
						b+=sf[mnt]-sf[ml];
						nw=ml=mnt;
						nt=0;
						if(ml==1)break;
					}else{
						nt++;
					}
				}
				vis^=1;
				if(nt>=2||tim<0)break;
			}
			cout<<b<<" ";
		}cout<<"\n";
	}
	akioi;
}
/*
0 1
6 6
8 2 1 8 2 30
-17 -12 -8 0 9 23
5 -13 21
5 -13 22
5 -13 23
4 -13 1000
5 -13 1000
6 -13 1000

0 1
6 6
1 1 1 1 1 8
-6 -4 -2 0 2 4
5 -3 1
5 -3 1
5 -3 2
4 -3 1000
5 -3 1000
6 -3 1000

0 1
6 6
8 1 2 8 1 1
-6 -4 -2 0 2 4
4 -3 1
4 -3 1
4 -3 2
3 -3 1000
4 -3 1000
5 -3 1000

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
6 6
30 2 1 2 1 1
-6 -4 -2 0 2 4
1 -1 14
1 -1 15
1 -1 16
1 -1 1000
1 -1 1000
2 -1 1000
*/
