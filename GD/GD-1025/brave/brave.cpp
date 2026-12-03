#include<bits/stdc++.h>
using namespace std;

int a[500005],an[500005],x[500005],b[500005],y[500005],r[500005];

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	//freopen("brave.in","r",stdin);
	//freopen("brave.out","w",stdout);

	int c,t;
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			int xx;
			cin>>xx;
			x[xx]=i;
		}
		for(int j=1;j<=q;j++){
			cin>>b[j]>>y[j]>>r[j];
		}
		for(int j=1;j<=q;j++){
			//cout<<1<<endl;
			for(int i=1;i<=n;i++){
			an[i]=a[i];
		    }//cout<<2<<endl;
			int bbb=1;
			//cout<<3<<endl;
			if(r[j]<0){
				continue;
			} else {
				r[j]--;
				if(bbb==1) { y[j]++;
				
				
				
				//cout<<4<<endl;
			    } else {
				y[j]--; 
				
				
				
			    } 
			
			    if(x[y[j]]!=0){//cout<<5<<endl;
				if(b[j]>=an[x[y[j]]]){
					b[j]+=an[x[y[j]]];
						r[j]--;
				} else {
					if(bbb==1){
						bbb=0;
					} else {
						bbb=1;
					}
				}
			} else {
				if(bbb==1) { y[j]++;r[j]--;
				
				
				
				//cout<<4<<endl;
			    } else {
				y[j]--; r[j]--;
				
				
				
			    } 
			}
			}
			
			
			
		}//cout<<6<<endl;
		for(int j=1;j<=q;j++){
			cout<<b[j]<<" ";//cout<<7<<endl;
		    }
		    cout<<"\n";
	}
	return 0;
}
