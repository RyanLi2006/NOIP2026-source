#include<iostream> 
#include<vector>
#include<cmath>
#include<cstdio>
#include<algorithm>
#define int long long

using namespace std;

int a[500005],d[500005],s[500005],st[500005],n,q,ddq[500005],xx[500005],tti[500005],mx[500005];
vector<int>ans;
void slove1(){
	ans.clear();
	for(int tmp=1;tmp<=q;tmp++){
	//	cout<<endl<<endl;
		int x,dq,ti,fx=1,l=-1,r=-1,shu=0;
		dq=ddq[tmp],ti=tti[tmp],x=xx[tmp];
		for(int i=0;i<=n;i++){
			if(d[i]<x&&x<d[i+1])l=i,r=i+1;
		}
		
		while(ti>0){
	//		cout<<"l r fx "<<l<<" "<<r<<" "<<fx<<endl;
	//		cout<<"dq x "<<dq<<" "<<x<<endl;
			if(shu==2)break;
			if(fx==1){
				if(a[r]<=dq){
	//				cout<<"ok!"<<endl;
	//				cout<<d[r]<<" "<<ti<<endl;
					if(d[r]-x<=ti){
	//					cout<<"ook!"<<endl;
						ti-=(d[r]-x);
						x=d[r];
						dq+=a[r];
						r++;
						shu=0;
					}else{
						ti=0;
					}
				}else{
					ti-=(d[r]-x);
					x=d[r];
					fx=-1; 
					shu++;
				} 
			}else{
				if(a[l]<=dq){
					if(x-d[l]<=ti){
						ti-=(x-d[l]);
						x=d[l];
						dq+=a[l];
						l--;
						shu=0;
					}else{
						ti=0;
					}
				}else{
					ti-=(x-d[l]);
					x=d[l];
					fx=1; 
					shu++;
				} 
			}	
		}
	//	cout<<"wwwwww"<<dq<<endl;
		ans.push_back(dq);
	}
//	cout<<"!!!!"<<endl;
	for(int i=0;i<ans.size();i++)cout<<ans[i]<<" ";
	cout<<endl;
}

void sloveC(){
	ans.clear();
	for(int i=1;i<=n;i++){
		s[i]=s[i-1]+a[i];
	}
	for(int i=1;i<=n;i++){
		mx[i]=a[i]-s[i-1];
	}
	mx[0]=-0x3f3f3f3f3f3f3f3f;
	for(int i=1;i<=n;i++){
		mx[i]=max(mx[i],mx[i-1]);
		//cout<<mx[i]<<" ";
	}
	mx[n+1]=0x3f3f3f3f3f3f3f3f;
	for(int tmp=1;tmp<=q;tmp++){
		int x,dq,ti;
		dq=ddq[tmp],ti=tti[tmp],x=xx[tmp];
		int p=upper_bound(mx+1,mx+n+2,dq)-mx-1;
		if(d[p]-x<=ti){
			ans.push_back(s[p]+dq);
		}else{
			int mb=ti+x;
			p=upper_bound(d+1,d+n+2,mb)-d-1;
			ans.push_back(s[p]+dq);
		}
	}
	for(int i=0;i<ans.size();i++)cout<<ans[i]<<" ";
	cout<<endl;
}

int C,T;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		d[0]=-0x3f3f3f3f3f3f3f3f,d[n+1]=0x3f3f3f3f3f3f3f3f;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>d[i];
		for(int i=1;i<=q;i++)cin>>ddq[i]>>xx[i]>>tti[i];
		int C=1;
		for(int i=1;i<=n;i++){
			if(xx[i]>=d[1])C=0;
		}
		if(C){
			sloveC();
			continue;
		}else{
			slove1();
			continue; 
		}
	}
	return 0;
}

/*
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
5 1
1 2 4 10 1
1 2 3 4 5
1 0 3


*/
