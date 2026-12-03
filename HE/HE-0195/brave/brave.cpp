#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll a[500005],x[500005],b,y,r,curx,curt,curb;
int n,q,curi;
bool d[500005],f;
bool should_break(){
	bool b1=true,b2=true,b3=false;
	for(int i=0;i<n;i++){
		if(x[i]>curx){
			if(i>0){
				for(int j=i;j>=0;j--){
					if(!d[i]&&a[i]<=curb) b2=false;
					if(!d[i]) break;
				}
			}
			break;
		}
		if(!d[i]&&f) b1=false;
	}
	for(int i=n-1;i>=0;i--){
		if(x[i]<curx){
			if(i<n-1){
				for(int j=i;j<n;j++){
					if(!d[i]&&a[i]<=curb) b2=false;
					if(!d[i]) break;
				}
			}
			break;
		}
		if(!d[i]&&!f) b1=false;
	}
	return b1||b2;
}
int find_left(){
	for(int i=curi-1;i>=0;i--) if(!d[i]) return i;
	return -1;
}
int find_right(){
	for(int i=curi+1;i<n;i++) if(!d[i]) return i;
	return -1;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=0;i<n;i++) cin>>a[i];for(int i=0;i<n;i++) cin>>x[i];
		while(q--){
			cin>>b>>y>>r;curx=y,curt=0,curb=b,curi=0,f=false;
			if(y>x[n-1]){cout<<b<<' ';continue;}
			while(curi<n-1){
				if(x[curi]>y) break;
				curi++;
			}
			curt+=abs(x[curi]-curx);curx=x[curi];
			while(curt<=r){
				if(curb>=a[curi]){curb+=a[curi];d[curi]=true;}
				else f=!f;
				if(should_break())break;
				if(f){
					if(find_left()!=-1&&curx-x[find_left()]<=r-curt){curi=find_left();curt+=curx-x[curi];}
					else break;
				}else{
					if(find_right()!=-1&&x[find_right()]-curx<=r-curt){curi=find_right();curt+=x[curi]-curx;}
					else break;
				}
				curx=x[curi];
			}
			if(curt==r&&should_break()&&curb>=a[curi]){curb+=a[curi];d[curi]=true;}
			cout<<curb<<' ';
			memset(d,0,n);
		}
		memset(a,0,n);memset(x,0,n);cout<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
