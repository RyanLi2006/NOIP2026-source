#include<bits/stdc++.h>
using namespace std;

int main(){
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	long long i,j,k,l,n[101],m[101],a[101],b[101],x=0,t,c,p,s,z=1,g,h,sum=0,r,d,e;
	cin>>c>>t;
	for(i=0;i<t;i++){
		cin>>a[i]>>b[i];
		n[i]=max(a[i],b[i]);
		m[i]=min(a[i],b[i]);
	}
	
	r=2;
	for(j=0;j<t;j++){
		p=n[j]%m[j];
		if(p==0){
			cout<<n[j]<<endl;
		}
		if(p!=0){
			if(n[j]-m[j]==1){
				cout<<n[j]*m[j]<<endl;
				break;
			}
			if(n[j]%2==0){
			d=n[j]/2;
			}
			else{
			d=n[j]/2+1;
			}
			if(m[j]<d){
				while(l!=0){
				s=n[j]+x;
				z=m[j]+x;
				x++;
				l=s%z;
			}
			cout<<s<<endl;
			}
			if(m[j]>=d){
				for(k=2;k<=n[j];k++){
					g=n[j]%k;
					h=m[j]%k;
					
					if(g==0&&h==0){
						n[j]/=k;
						m[j]/=k;
						z*=k;
					}
					else{
						r++;
					}
				
				}
				if(r==n[j]){
					cout<<m[j]*n[j]<<endl;
				}
				if(r!=n[j]){
					sum=(n[j]/z)*(m[j]/z)*z;
					cout<<sum<<endl;
				}
			}
		
		
		
		
		
					
		}
				
	}
	
	fclose(stdin);
	fclose(stdout); 
	
	return 0;
}
 
