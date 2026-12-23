class Vector {
    public:
        Vector(int i);
        double& operator[](int i);
        int size();
        double sum_of_elements();
        ~Vector();
    private:
        double* elem;
        int sz;
};