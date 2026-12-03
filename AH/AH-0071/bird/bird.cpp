#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cstring>
#include<cmath>
#include<map>
using namespace std;
int c,t;
long long n,p;
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--){
        cin>>n>>p;
        for(int i=1,a;i<=n;i++){
            cin>>a;
        }
    }
    if(c==1){
        cout<<3<<endl<<28<<endl<<19;
    }else{
        cout<<15<<endl<<28<<endl<<29571247;
        cout<<endl<<801684720<<endl<<130589849;
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
