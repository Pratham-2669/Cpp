//Define a class named VOLUME consisting of the following members: 
//i)  r,r1,h,v: of type float under private visibility label. //ii) Define a parameterized constructor to initialize data member “r”  
//iii) Define a parameterized constructor to initialize data members “r1” & “h”. 
//iv) Display(): to display Volume of sphere (v=4/3πr3) and volume of cylinder (v=πr2h) 
#include <iostream>
using namespace std;
class VOLUME
{
    float r, r1, h, v;
    public:
    VOLUME(float);
    VOLUME(float ,float);
    void display();
};
VOLUME::VOLUME(float ra)
{
    r=ra;
    v=(4.00/3.00)*(22.00/7.00)*r*r*r;
}
VOLUME::VOLUME(float rad, float hi)
{
    r1=rad;
    h=hi;
    v=(22.00/7.00)*r1*r1*h;
}
void VOLUME::display()
{
    cout<<v<<endl;
}
int main()
{
    float radius_sphere, radius_cylinder, height_cylinder;
    
    
    cout << "Enter radius for sphere: ";
    cin >> radius_sphere;
    
    
    cout << "Enter radius and height for cylinder simultaneously: ";
    cin >> radius_cylinder >> height_cylinder;
    
    
    VOLUME sphere(radius_sphere);
    VOLUME cylinder(radius_cylinder, height_cylinder);
    
    cout << "\nVolume of Sphere: ";
    sphere.display();
    
    cout << "Volume of Cylinder: ";
    cylinder.display();
}
