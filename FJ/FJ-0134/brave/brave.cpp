#include <bits/stdc++.h>
using namespace std;
#define endl '\n'
#define int long long
#define pii pair<int,int>
#define sec second
#define fir first
int cnt=0;
const int N=5e5+5;
int n,q,a[N],x[N];
int sum[N];
int b,y,r;
int f1[1000003][25];
int f2[1000003][25];
int gmax1(int L,int R){
	int len=R-L+1;
	int t=log2(len);
	int mid=R-(1<<(t))+1;
	return max(f1[L][t],f1[mid][t]-(sum[mid-1]-sum[L-1]));
}
int gmax2(int L,int R){
	int len=R-L+1;
	int t=log2(len);
	int mid=R-(1<<(t))+1;
	return max(f2[L][t]-(sum[R]-sum[mid]),f2[mid][t]);
}
void init(){
	
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	sum[0]=0;
	for(int i=1;i<=n;i++){
		sum[i]=sum[i-1]+a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
//	if(cnt==72){
//		cout<<"SAWASDFASDF"<<endl;
//		for(int i=1;i<=n;i++){
//			cout<<a[i]<<" ";
//		}
//		cout<<endl;
//		for(int i=1;i<=n;i++){
//			cout<<x[i]<<" ";
//		}
//		cout<<endl;
//	}
	for(int i=1;i<=n;i++){
		f1[i][0]=a[i];
		f2[i][0]=a[i];
	}
	for(int j=1;j<=19;j++){
		for(int i=1;i<=n;i++){
			f1[i][j]=max(f1[i][j-1] , f1[i+(1<<(j-1))][j-1]-(sum[i+(1<<(j-1))-1]-sum[i-1]) );
		}
	}
	for(int j=1;j<=19;j++){
		for(int i=1;i<=n;i++){
			f2[i][j]=max(f2[i+(1<<(j-1))][j-1],f2[i][j-1]-(sum[i+(1<<j)-1]-sum[i+(1<<(j-1))-1]));
		}
	}
}
void solveC(){
	while(q--){
		cin>>b>>y>>r;
		int pos=y;
		int R=1;
		int le=R,ri=n,mid;
		int fpos=0;
		while(le<=ri){
			mid=(le+ri)/2;
			if(b>=gmax1(R,mid)&&x[mid]-pos<=r){
				le=mid+1;
				fpos=max(fpos,mid);
			}
			else ri=mid-1;
		}
	b+=sum[fpos]-sum[R-1];
	cout<<b<<" ";
	}
	cout<<endl;
}
//void solveB(){
//	while(q--){
//		int op=1;	
//		cin>>b>>y>>r;
//		int L=n+1,R=n+1;
//		for(int i=1;i<=n;i++){
//			if(x[i]>y){
//				L=i-1,R=i;
//				break;
//			}
//		}
//		int pos=y;
//		int cn=30;
//		while(cn--){
//			if(op==1){
//				if(b>=a[R]&&x[R]-pos<=r){
//					b+=a[R];
//					r-=(x[R]-pos);
//					pos=x[R];
//					R++;
//				}else{
//					r-=(x[R]-pos);
//					pos=x[R];
//					R++;
//				}
//				if(r<0)break;
//			}else{
//				if(b>=a[L]&&pos-x[L]<=r){
//					b+=a[L];
//					r-=(x[R]-pos);
//					pos=x[L];
//					L--;
//				}else{
//					r-=(x[R]-pos);
//					pos=x[L];
//					L--;
//				}
//				if(r<0)break;
//			}
//			if(L==0||R==n+1)break;
//			op=-op;
//		}
//		if(L==0||R==n+1||r<0){
//			cout<<b<<" ";
//			continue;
//		}else{
//			if(op==1)b+=sum[n]-sum[R-1];
//			else b+=sum[L];
//		}
//	}
//	cout<<endl;
//	exit(0);
//}
void solve(){
	while(q--){
		int op=1;
		cin>>b>>y>>r;
//		if(cnt==72){
//			cout<<b<<" "<<y<<" "<<r<<endl;
//		}
		int L=n+1,R=n+1;
		for(int i=1;i<=n;i++){
			if(x[i]>y){
				L=i-1,R=i;
				break;
			}
		}
		int pos=y;
		int fA=true,fB=true;
		while(1){
			if(op==1){
				int le=R,ri=n,mid;
				int fpos=0;
				while(le<=ri){
					mid=(le+ri)/2;
					if(b>=gmax1(R,mid)&&x[mid]-pos<=r){
						le=mid+1;
						fpos=max(fpos,mid);
					}
					else ri=mid-1;
				}
//				cout<<"fpos:"<<fpos<<" ";
				if(fpos==0){
					fA=false;
					r-=(x[R]-pos);
					pos=x[R];
				}else{
					fA=true;
					r-=(x[fpos+1]-pos);
//					cout<<"R:"<<R<<endl;
					b+=sum[fpos]-sum[R-1];
					pos=x[fpos+1];
					R=fpos+1;
				}
//				cout<<"r:"<<r<<endl;
				if(r==0)break;
				if(R==n+1)break;
				op=-op;
			}
			if(op==-1){
				int le=1,ri=L,mid;
				int fpos=n+1;
				while(le<=ri){
					mid=(le+ri)/2;
					if(b>=gmax2(mid,L)&&pos-x[mid]<=r){
						ri=mid-1;
						fpos=min(fpos,mid);
					}
					else le=mid+1;
				}
//				cout<<"fpos:"<<fpos<<" ";
				if(fpos==n+1){
					fB=false;
					r-=(pos-x[L]);
					pos=x[L];
				}else{
//					if(L==R)R=R+1;
					fB=true;
					r-=(pos-x[fpos-1]);
					b+=(sum[L]-sum[fpos-1]);
					pos=x[fpos-1];
					L=fpos-1;
				}
//				cout<<"r:"<<r<<endl;
				if(r==0)break;
				if(L==0)break;
				op=-op;
			}	
			if(!fA&&!fB)break;		
		}
		cout<<b<<" ";
	}
	cout<<endl;
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cnt++;
		init();
		if(15<=c&&c<=17)solveC();
		else solve();
	}
	return 0;
} 
