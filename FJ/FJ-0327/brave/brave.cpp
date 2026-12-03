#include<bits/stdc++.h>
using namespace std;

long long r;
int c,n,t,q,k,w,la,ra;

int uu(int y){
	return (y>0)?y:-y;
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(int i=0;i<t;i++){
		vector<int> pl,sti;
		cin>>n>>q;
		for(int j=0;j<n;j++){
			int a;
			cin>>a;
			sti.push_back(a);
		}
		for(int j=0;j<n;j++){
			int a;
			cin>>a;
			pl.push_back(a);
		}
		for(int j=0;j<q;j++){
			cin>>k>>w>>r;
			la=0,ra=pl.size()-1;
			while(ra-la>1){
				int mid=(la+ra)>>1;
				if(pl[mid]<w) la=mid;
				else if(pl[mid]>w) ra=mid;	
			}
			int flag=1,len=0,firw=w;
			//cout<<la<<" "<<ra;
			while(r>=0){
				firw=w;
				//cout<<"w :"<<la<<" "<<ra<<endl;
				w=pl[(flag==1?ra:la)];
				if(k>=sti[(flag==1?ra:la)]&&r>=w-uu(w-pl[(flag==1?ra:la)])){
					k+=sti[(flag==1?ra:la)];
					if(flag==1) ra++;
					else la--;
				}
				else{
					flag=-flag;
				}
				if(ra>=pl.size()||la<0){
					break;
				}
				r-=uu(firw-w);
			}
			cout<<k<<" ";
		}
		cout<<endl;
	}
	return 0;
}
 
