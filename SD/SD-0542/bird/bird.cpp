#include<bits/stdc++.h>
using namespace std;
int c,t;int a[5055],n.p;
bool cm(int a,int b){
	return a<b;
}
int n;int m[100];
int er(int xx){
	int l=1;int r=n;int mid=(l+r)>>1;
	while(r>l){
		mid=(l+r)>>1;
		if(m[mid]>=xx)r=mid;
		else l=mid+1;
	}
	return l;
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);//chord 
cin>>c>>t;
for(int i=1;i<=t;i++){
	cin>>n>>p;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1,i<=p,i++){
	cin>>l>>r;
	for(int j=l;j<=r;j++)a[i]=x;
	}
	
	
}
}
