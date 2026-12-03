#include<bits/stdc++.h> 
using namespace std;
#define int long long

const int N = 2e5+10;
int a[N],x[N];
bool kil[N];

void doing(){
	int n,q,b,y,r;
	cin >> n >> q;
	memset(a,0,sizeof a);
	memset(x,0,sizeof x);
	memset(kil,0,sizeof kil);
	for(int i=1;i<=n;i++)
		cin >> a[i];		//cin大小 
	for(int i=1;i<=n;i++)
		cin >> x[i];		//cin坐标 
	
	for(int i=1;i<=q;i++){
		memset(kil,0,sizeof kil);		//reset 
		cin >> b >> y >> r;				//cin 大小坐标时间 
		int j=1,len;		//目标点，距离 
		bool v=1;			//方向1为正向 
		while(x[j]<y)	j++;		//寻找右侧点 
		len=x[j]-y;				//长度赋值 
		bool di=0;			//上一次是否失败 
		while(j>0&&j<=n){
			r-=len;
			if(r<0)	break;
			y=x[j];			//move
			if(b>=a[j]){
				di=0;
//				cout << "yes" << j << '\n';
				kil[j]=1;	
				b+=a[j];		//击败 
			}else{
//				cout << "No" << j << '\n';
				if(v==0) v=1;
				else	v=0;		//反向
				if(di)	break;
				else	di=1;
			}
			if(v==1){
				bool flag=0;
				while(kil[++j])	if(j>n) {flag=1;break;};	//find
				if(flag)	break;		//出界 
				len=x[j]-y;			//长度赋值 
			}else{
				bool flag=0;
				while(kil[--j])	if(j<1) {flag=1;break;};	//find 
				if(flag)	break;		//出界 
				len=y-x[j];				//长度赋值 
			}
//			cout << y << endl;
		}
//		for(int i=1;i<=n;i++){
//			cout << a[i] << ' ';
//		}cout << endl;
//		for(int i=1;i<=n;i++){
//			cout << x[i] << ' ';
//		}
		cout << b << ' ';
	}
	cout << '\n';
}

int add[N],te[N];
void C(){
	int n,q,b,y,r;
	cin >> n >> q;
	
	for(int i=1;i<=n;i++){
		cin >> a[i];
	}
	for(int i=1;i<=n;i++){
		cin >> x[i];
	}
	for(int i=1;i<=n;i++){
		add[i]=add[i-1]+add[i];
	}
	for(int i=1;i<=n;i++){
		te[i]=max(te[i-1],a[i]-add[i]);
	}
	for(int j=1;j<=q;j++){
		cin >> b >> y >> r;
		int l=0,r=n,ans;
		while(l<r-1){
			int mid=(l+r)>>1;
			if(x[mid]-y>r){
				r=mid;
			}else{
				l=mid;
			}
		}
		ans=b+add[l];
		l=0,r=n;
		while(l<r-1){
			int mid=(l+r)>>1;
			if(b>=te[mid]){
				l=mid;
			}else{
				r=mid;
			}
		}
		ans=min(b+add[l],ans);
		cout << ans << ' ';
	}
	cout << '\n';
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int c,t;
	cin>>c>>t;
	if(c>14&&c<18){
		while(t--)	C();
		return 0;
	}
	while(t--)	doing();
}
