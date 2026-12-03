#include<bits/stdc++.h>
using namespace std;
long long n,m,cnt,c,t,n1,m1,cnt1,cnt2;
bool a[1000000001];
void s(){
    for(int i=2;i*i<100000000;i++){
        for(int j=2;j<=i;j++){
            a[i*j]=1;
        }
    }
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    a[1]=1;
    cin>>c>>t;
    s();
    for(int i=1;i<=t;i++){
        cin>>n>>m;
	    if(n==m){
	        cout<<n<<endl;
	        continue;
	    }
	    if(n<m){
	        cnt=n;
	        n=m;
	        m=cnt;
	    }
	    if(n%m==0){
	        cout<<n<<endl;
	        continue;
	    }
	    if(n-m==1){
	        cout<<n*m<<endl;
	        continue;
	    }
	    cnt1=1;
	    cnt2=1;
	    n1=n;
	    m1=m;
	    cnt1=n1-m1;
	    while(cnt1%10==0 && cnt1>10){
	    	cnt1/=10;
	    	cnt2*=10;
		}
		m1/=cnt2;
	    n1/=cnt2;
	    
	    if(a[n1]==0){
		   	cnt1=n1/m1;
			cnt1=n1%(n1-m1*cnt1);
		    n1+=cnt1;
		    m1+=cnt1;
		}
		else{
			if(m1>(n1-m1)){
		    	cnt=m1%(n1-m1);
			}else{
				cnt=(n1-m1)-m1;
			}
		    m1+=cnt1;
		    n1+=cnt1;
		    cnt=n1-m1;
		    m1/=cnt1;
		    n1/=cnt1;
		    
		}
	    if(m>(n-m)){
	    	cnt=m%(n-m);
		}else{
			cnt=(n-m)-m;
		}
	    m+=cnt;
	    n+=cnt;
	    cnt=n-m;
	    m/=cnt;
	    n/=cnt;
		if(n1%m1==0 && m1!=1){
		   	cout<<n1*cnt2<<endl;
		   	continue;
		}
	    if(cnt1!=0 && a[n]==0){
	    	cout<<min(m*n*cnt,m1*n1*cnt1*cnt2)<<endl;
		}else{
			cout<<m*n*cnt<<endl;
		}
	    
    }


    return 0;
}

