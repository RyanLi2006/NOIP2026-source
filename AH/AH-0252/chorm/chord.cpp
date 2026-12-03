#include<bits/stdc++.h>
using namespace std;
int t;
struct voice{
    int a;
    int b;
    int tog;
};
voice arr[109];
int gcd(voice x){
    if(x.a%x.b==0||x.b%x.a==0){
        return max(x.a,x.b);
    }
    if(min(x.a,x.b)<max(x.a,x.b)*0.5){
        return max(x.a,x.b)+max(x.a,x.b)-2*min(x.a,x.b);
    }
    
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int z;
    cin>>z;
    cin>>t;
    for(int i=1;i<=t;i++){
        cin>>arr[i].a>>arr[i].b;
        arr[i].tog=arr[i].a*arr[i].b;
    }
    if(z<=18&&z>=16){
        for(int i=1;i<=t;i++){
            int m=2*max(arr[i].a,arr[i].b);
            int n=2*min(arr[i].a,arr[i].b);
            cout<<m-n<<endl;
        }
        return 0;
    }
    if(z<=12&&z>=10){
        for(int i=1;i<=t;i++){
            //if(arr[i].a<=10000&&arr[i].b<=10000)
                unsigned long long m=arr[i].a;
                unsigned long long n=arr[i].b;
                cout<<m*n<<endl;
            //
            
        }
        return 0;
    }
    if(z<=9){
        for(int i=1;i<=t;i++){
            int minn=arr[i].a*arr[i].b;
            int k=minn;
            for(int j=0;j<=k;j++){
				if(j!=0){
					 arr[i].a++;
					arr[i].b++;
				}
                for(int v=max(arr[i].a,arr[i].b);v<=minn;v++){
                    if(v%arr[i].a==0&&v%arr[i].b==0){
                        minn=v;
                    }
                }
            }
            cout<<minn<<endl;
        }
        return 0;
    }
    for(int i=1;i<=t;i++){
        cout<<gcd(arr[i])<<endl;
    }
    return 0;
}
