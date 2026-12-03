#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int n,q;
const int N = 5e5+5;
int gta[N],gtx[N];//getina,getinx
int a[N],x[N];
void solve(int b/*atk*/,int y/*开始坐标*/,int r/*剩时间*/,int l/*开始下标或的左边*/,int to/*方向*/,bool flag){
	
//	cout<<b<<" "<<y<<" "<<r<<" "<<l<<" "<<to<<"\n";
//	if(b==4){
//		system("pause");
//	}

	if(flag){
		l++;//开始下标的右边 
	}
	
	if(to==1){//向右
		r-=(x[l]-y);//向右到达第一个魔物
		for(int j=l;true;j++){
			if(j!=l){
				r-=(x[j]-x[j-1]);//向右
			}
			if(r>=0&&b>=a[j]){
				b+=a[j];
				a[j]=0;
			}else if(r<0 || j>=n+1){
				cout<<b<<" ";
				return;
			}else{//b<a[j]
				solve(b,x[j-1],r,j-1,-1,false);
				return;
			}
		}
	}else if(to==-1){//向左 
		r-=(y-x[l]);//向左到达第一个魔物
		for(int j=l;true;j--){
			if(j!=l){
				r-=(x[j+1]-x[j]);//向左 
			}
			if(r>=0&&b>=a[j]){
				b+=a[j];
				a[j]=0;
			}else if(r<0 || j<=0){
				cout<<b<<" ";
				return;
			}else{//b<a[j]
				solve(b,x[j],r,j,1,false);
				return;
			}
		}
	}else{
//		cout<<"wrong\n";//to有问题 
	}
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);

	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
//	freopen("brave2.in","r",stdin);
	
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		gta[0]=0;
		gta[n+1]=0;
		for(int i=1;i<=n;i++){
			cin>>gta[i];
		}
		gtx[0]=-1e9-5;//left bianjie
		gtx[n+1]=1e9+5;//right bianjie
		for(int i=1;i<=n;i++){
			cin>>gtx[i];
		}
		for(int i=1;i<=q;i++){
			for(int j=0;j<=n+1;j++){
				a[j]=gta[j];
				x[j]=gtx[j];
			}
			int b,y,r;
			cin>>b>>y>>r;
			//atk place time
			//二分开始在那里？
			int l,rr,mid;
			l=0;
			rr=n+1;
			while(l<rr){
				mid=(l+rr)/2+1;
				if(y>=x[mid]){
					l=mid;
				}else{
					rr=mid-1;
				}
			}
			//开始在l或l的左边 
			solve(b,y,r,l,1,true);
		}
		cout<<"\n";
	}
	return 0;
}
