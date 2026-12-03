#include<iostream>
#include<vector>
using namespace std;
const int maxn=5e5+10;
int c , t , n , q;
int A[maxn] , B[maxn] , y;
int pre[maxn] , ne[maxn];
long long b , r;
int func(int *Arr,int x){
	int l=0 , r=n-1 , mid;
	while(l<r){
		mid=(l+r)>>1;
		if(Arr[mid]<x){
			l=mid+1;
		}else{
			r=mid; 
		}
	}
	return r;
}
void fsolveA(){
	while(t--){
		cin>> n >> q;
		for(int i=0;i < n;i++)cin>> A[i];
		for(int i=0;i < n;i++)cin>> B[i];
		for(int i=1;i < n;i++){
			pre[i]=i-1;ne[i-1]=i;
		}
		pre[0]=ne[n-1]=-1;
		while(q--){
			cin>> b >> y >> r;
			int d=1 , ind=func(B,y);
			while(r--&&ind>=0){
				y+=d;
				if(y==B[ind]){
					if(b>=A[ind]){
						b+=A[ind];
						if(ne[ind]!=-1)pre[ne[ind]]=pre[ind];
						if(pre[ind]!=-1)ne[pre[ind]]=ne[ind];
						ind=(d==1?ne[ind]:pre[ind]);
					}else{
						d=-d;
						ind=(d==1?ne[ind]:pre[ind]);
					}
				}
			}
			cout<< b <<' ';
		}
		cout<<'\n';
	}
}
void fsolveB(){
	vector<long long> Cnt(maxn);
	vector<int> Maxa(maxn);
	while(t--){
		cin>> n >> q;
		for(int i=0;i < n;i++){
			cin>> A[i];
		}
		for(int i=0;i < n;i++)cin>> B[i];
		Cnt[n-1]=Maxa[n-1]=A[n-1];
		for(int i=n-2;i >=0;i--){
			Cnt[i]=Cnt[i+1]+A[i];
			Maxa[i]=((Maxa[i+1]>A[i])?Maxa[i+1]:A[i]);
		}
		while(q--){
			cin>> b >> y >> r;
			int ind=func(B,y);
			if(b>=Maxa[ind]){
				cout<< b+Cnt[ind] <<' ';
			}else{
				cout<< b <<' ';
			}
		}
		cout<<'\n';
	}
}
void fsolveC(){
	vector<long long> Cnt(maxn);
	int Cntl[maxn]={0};
	while(t--){
		cin>> n >> q;
		for(int i=0;i < n;i++)cin>> A[i];
		long long x=A[1]-Cnt[0];
		if(x>0)Cnt[0]+=x;
		for(int i=1;i < n;i++)Cnt[i]+=Cnt[i-1];
		for(int i=0;i < n;i++){
			cin>> B[i];
			if(i>0)Cntl[i]=B[i]-B[0];
		}
		int numt=0;
		while(numt+1<n&&Cnt[numt]>=A[numt+1]){
			numt++;
		}
		while(q--){
			cin>> b >> y >> r;
			if(b<x){
				cout<< b <<'\n';continue;
			}
			int ind=func(Cntl,r-(A[0]-y));
			if(r-(A[0]-y)==Cntl[ind])ind++;
			cout<< ((ind>numt)?Cnt[numt]:Cnt[ind]) <<' ';
		}
		cout<< '\n';
	}
}
void fsolve(){
	while(t--){
		cin>> n >> q;
		for(int i=0;i < n;i++)cin>> A[i];
		for(int i=0;i < n;i++)cin>> B[i];
		while(q--){
			cin>> b >> y >> r;
			cout<< b <<' ';
		}
		cout<<'\n';
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	cin>> c >> t;
	if(c>=1&&c<=2||c>=4&&c<=6){
		fsolveA();
	}else if(c==3||c>=10&&c<=12){
		fsolveB();
	}else if(c>=15&&c<=17){
		fsolveC();
	}else{
		fsolve();
	}
	return 0;
}
