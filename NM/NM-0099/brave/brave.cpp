#include <bits/stdc++.h>
using namespace std;
const int N=600005;
long long c,t,n,q,war[N],d[N],b,y,r;
int maxx;
long long sum[N];
int erfen(int w){
	int l=1,r=n,ans=1;
	while(l<=r){
		int mid=(l+r)>>1;
		if(d[mid]>w){
			ans=mid;
			r=mid-1;
		}
		else{
			l=mid+1;
		}
	}
	return ans;
}
int check(int w,int nl,int nr,int ti){
	int l=nl,r=nr,ans=nl,mid=nl;//
	while(w+sum[mid-1]-sum[nl-1]>=war[mid] && abs(d[mid]-y)<=ti&& mid<=nr){
		mid++;
	}
	return((w+sum[mid-1]-sum[nl-1]>=war[mid] && abs(d[mid]-y)<=ti&& mid<=nr)? mid:mid-1);
}
int check2(int w,int nl,int nr,int ti){
	int l=nl,r=nr,ans=nr,mid=nr;//
	while(w+sum[nr]-sum[mid-1]>=war[mid] && abs(d[mid]-y)<=ti&& mid>=nl){
		//cout << mid<<' ';
		mid--;
	}
	return ((w+sum[nr]-sum[mid-1]>=war[mid] && abs(d[mid]-y)<=ti&& mid>=nl)? mid:mid+1);
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin >> c >> t;
	for(int i=1;i<=t;i++){//empty
		cin >> n >> q;
		for(int j=1;j<=n;j++){
			cin >> war[j];
			sum[j]=sum[j-1]+war[j];
		}
		for(int j=1;j<=n;j++){
			cin >> d[j];
		}
		for(int j=1;j<=q;j++){
			cin >> b >> y >> r;
			int x=erfen(y);//第几只
			if(b<war[x]){
				int num2=check2(b,1,x-1,r);
				cout << b+sum[x-1]-sum[num2] << endl;
				continue;
			}
			int num=check(b,x,n,r);
			cout << num << ' ';
			if(y>d[n]){
				int num2=check2(b,1,num,r);
				cout << b+sum[num]-sum[num2] << endl;
			}
			else if(d[num]-y<r){
				int num2=check2(b+sum[num]-sum[x-1],1,x-1,r-(d[num]-y));
				cout << b+sum[num]-sum[num2] << endl;
			}
			else{
				cout << b+sum[num]-sum[x-1] << endl;
			}
		}
	}
	return 0;
}
