#include<bits/stdc++.h>
using namespace std;
int c;
int t;
int n;
int q;
int fx;
int fz;
int fy;
int v;
struct mw{
	int a;
	int x;
}k[500011];
int cmp(mw p,mw q){
	return p.x<q.x;
}
int A[500011];
int X[500011];
int b[500011];
int y[500011];
int r[500011];
int B;
int Y;
int R;
int le;
int ri;
int solve(){
	while((R>=X[ri]-Y)||(R>=Y-X[le])){
		if(fx==1){
			if(R>=X[ri]-Y){
				if(B>=A[ri]){
					B+=A[ri];
					R-=X[ri]-Y;
					Y=X[ri];
					ri++;
				}
				else{
					fx=0;
				}
			}
			else{
				fx=0;
			}
		}
		else{
			if(R>=Y-X[le]){
				if(B>=A[le]){
					B+=A[le];
					R-=Y-X[le];
					Y=X[le];
					le--;
				}
				else{
					fx=1;
				}
			}
			else{
				fx=1;
			}
		}
	}
	cout<<B<<" ";
	return 0;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
//	ios::sync_with_stdio(false);
//	cin.tie(0);
	cin>>c;
	cin>>t;
	while(t--){
		cin>>n;
		cin>>q;
		for(int i=1;i<=n;i++){
			cin>>k[i].a;
		}
		for(int i=1;i<=n;i++){
			cin>>k[i].x;
		}
		for(int i=1;i<=q;i++){
			cin>>b[i];
			cin>>y[i];
			cin>>r[i];
		}
		sort(k+1,k+n+1,cmp);
		for(int i=1;i<=n;i++){
			A[i]=k[i].a;
			X[i]=k[i].x;
		}
		for(int j=1;j<=q;j++){
			B=b[j];
			Y=y[j];
			R=r[j];
			fx=1;
			fz=1;
			fy=1;
			v=lower_bound(X+1,X+n+1,Y)-X;
			le=v-1;
			ri=v;
			if(Y>X[n]){
				cout<<B<<" ";
			}
			else{
				solve();
			}
		}
		cout<<'\n';
	}
	return 0;
}

















//#include<bits/stdc++.h>
//using namespace std;
//int c;
//int t;
//int n;
//int q;
//int fx;
//int fz;
//int fy;
//int v;
//priority_queue<pair<int,int> > pq1;//weizhi,gongjili,da
//priority_queue<pair<int,int> > pq2;//weizhi,gongjili,xiao
////struct mw{
////	int a;
////	int x;
////}k[500011];
////int cmp(mw p,mw q){
////	return p.x<q.x;
////}
//int a[500011];
//int x[500011];
//int b[500011];
//int y[500011];
//int r[500011];
//int B;
//int Y;
//int R;
//int solve(){
//	while(fz==1||fy==1){
//		if(fx==1){
//			if(pq2.empty()){
//				cout<<B<<" ";
//				return 0;
//			}
//			pair<int,int> p=pq2.top();
////			p.first=p.first*(-1);
//			if(R>=p.first-Y){
//				if(B>=p.second){
//					B+=p.second;
//					R-=p.first-Y;
//					Y=p.first;
//					pq2.pop();
//				}
//				else{
//					cout<<"uu";
//					fx=0;
//					fy=0;
//				}
//			}
//			else{
//				fy=0;
//			}
//		}
//		else{
//			if(pq1.empty()){
//				cout<<B<<" ";
//				return 0;
//			}
//			pair<int,int> p=pq1.top();
//			if(R>=Y-p.first*(-1)){
//				if(B>=p.second){
//					B+=p.second;
//					R-=Y-p.first*(-1);
//					Y=p.first*(-1);
//					pq1.pop();
//				}
//				else{
//					fx=1;
//					fz=0;
//				}
//			}
//			else{
//				fz=0;
//			}
//		}
//	}
//	cout<<"^"<<B<<"^"<<" ";
//	return 0;
//}
//int main(){
////	ios::sync_with_stdio(false);
////	cin.tie(0);
//	cin>>c;
//	cin>>t;
//	while(t--){
//		cin>>n;
//		cin>>q;
//		for(int i=1;i<=n;i++){
//			cin>>a[i];
//		}
//		for(int i=1;i<=n;i++){
//			cin>>x[i];
//		}
//		for(int i=1;i<=q;i++){
//			cin>>b[i];
//			cin>>y[i];
//			cin>>r[i];
//		}
////		for(int i=1;i<=n;i++){
////			cin>>k[i].a;
////		}
////		for(int i=1;i<=n;i++){
////			cin>>k[i].x;
////		}
////		sort(k+1,k+n+1,cmp);
////		for(int i=1;i<=n;i++){
////			cout<<k[i].a<<" ";
////		}
////		cout<<endl;
////		for(int i=1;i<=n;i++){
////			cout<<k[i].x<<" ";
////		}
////		cout<<endl;
//		for(int j=1;j<=q;j++){
//			while(!pq1.empty()){
//				pq1.pop();
//			}
//			while(!pq2.empty()){
//				pq2.pop();
//			}
//			B=b[j];
//			Y=y[j];
//			R=r[j];
//			for(int i=1;i<=n;i++){
//				if(x[i]<Y){
//					pq1.push({x[i],a[i]});
//				}
//				else{
//					pq2.push({-x[i],a[i]});
//				}
//			}
////			while(!pq1.empty()){
////				pair<int,int> p=pq1.top();
////				cout<<p.first<<" "<<p.second<<endl;
////				pq1.pop();
////			}
////			cout<<endl;
////			while(!pq2.empty()){
////				pair<int,int> p=pq2.top();
////				cout<<p.first*-1<<" "<<p.second<<endl;
////				pq2.pop();
////			}
////			cout<<endl;
//			fx=1;
//			fz=1;
//			fy=1;
//			solve();
//		}
//		cout<<'\n';
//	}
//	return 0;
//}
