#include <iostream>
using namespace std;

//点类定义
class  Point{
    public:
    //构造函数
    Point(int xx=0,int yy=0){
        x=xx;
        y=yy;
    }
    //复制构造函数
    Point(Point &p);
    //成员函数
    int getx(){     
        return x;
    }
    //成员函数
    int gety(){     
        return y;
    }
    
    private:
    int x,y;
};

//复制构造函数实现
Point::Point(Point &p){
    x=p.x;
    y=p.y;
    cout<<"calling the copy constructor"<<endl;
}

//形参为Point类对象的函数
void fun1(Point p){
    cout<<p.getx()<<endl;
}

//返回值为Point类对象的函数
Point fun2(){
    Point a(1,2);
    return a;
}

int main(){
    Point a(4,5);
    Point b=a;
    cout<<b.getx()<<endl;
    fun1(b);
    b=fun2();
    cout<<b.getx()<<endl;
    return 0;
}