#include<bits/stdc++.h>
using namespace std;
int _,t;
int a[50];
int y;
int main(){
    cin>>_>>t;
    while(t--){
        int n,p; memset(a,0,sizeof(a));
        cin>>n>>p;
        if(n==1){
            cout<<p+1<<endl;
        }
       
        for(int i=1;i<=n;i++){
            cin>>a[i];
            y+=a[i];
        }
        if(n==2){
            int x=pow(p,2)+pow(p,3)+pow(p,4);
            if(a[1]+a[2]==0){
                x++;
                
            }else if((a[1]==0&&a[2])||(a[1]&&a[2]==0)){
                x+=p;
            }
            cout<<x<<endl;
        }
        if(n==3){
            int x=pow(p,y)+pow(p,3)+pow(p,4)*3+pow(p,5)*5+pow(p,6)*6+pow(p,7)*3+pow(p,9);
            cout<<x<<endl;
            
        }
    }
    return 0;
}