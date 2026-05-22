#ifndef COMPLEX_NUMBERS_H_
#define COMPLEX_NUMBERS_H_
using namespace std;

class ComplexNumbers{
    public:

    ComplexNumbers():real_(0), imaginary_(0){}
    ComplexNumbers(int real, int imaginary);
    ComplexNumbers(int real);
    ComplexNumbers(const ComplexNumbers& other);

    int GetReal() const;
    int GetImaginary() const;

    void SetReal(int real);
    void SetImaginary(int imaginary);

    ComplexNumbers operator+(const ComplexNumbers& other)const;
    ComplexNumbers operator-(const ComplexNumbers& other)const;
    ComplexNumbers operator*(const ComplexNumbers& other)const{
        ComplexNumbers result = *this;
        result *= other;
        return result;

    }

    ComplexNumbers operator/(const ComplexNumbers& other)const;

    ComplexNumbers& operator*=(const ComplexNumbers& other){
        double newReal = real_ * other.real_ - imaginary_ * other.imaginary_;
        double newImag = real_ * other.imaginary_ + imaginary_ * other.real_;
        
        real_ = newReal;
        imaginary_ = newImag;
        return *this;   
    }


    private:

    int real_;
    int imaginary_;



};

#endif