#include <iostream>
#include <cmath>

using namespace std;

int main()
{
    char restart;

    // Main program loop - continues until user chooses to exit
    do {
        string m;
        std::cout << "************************SOLVING EQUATIONS************************" << std::endl;

        // Field selection loop - validates input
        while(!((m == "M") || (m == "m") || (m == "P") || (m == "p") ||
                (m == "physics") || (m == "math") || (m == "mathematics"))) {
            std::cout << "What field: mathematics(m) or physics(p)? ";
            std::cin >> m;
        }

        // MATHEMATICS SECTION
        if((m == "M") || (m == "m") || (m == "math") || (m == "mathematics")) {
            int a;
            std::cout << "1. Geometry formulas" << std::endl;
            std::cout << "2. Algebra formulas" << std::endl;
            std::cout << "3. Business maths, speed and probability" << std::endl;
            std::cout << "4. Basic operators" << std::endl;
            std::cout << "Enter a number for your equations (1 - 4): ";

            // Validate mathematics category selection
            while(!(cin >> a) || (a <= 0) || (a > 4)) {
                std::cin.clear();
                std::cin.ignore(1000, '\n');
                std::cout << "Enter a valid number between 1 to 4: ";
            }

            switch(a) {
                // GEOMETRY FORMULAS
                case 1: {
                    int b;
                    std::cout << "\n\n************************GEOMETRY FORMULAS************************\n";
                    std::cout << "1. Areas \n2. Perimeters\n";
                    std::cout << "Enter a number for your equations (1 - 2): ";

                    // Validate area/perimeter selection
                    while(!(cin >> b) || (b <= 0) || (b > 2)) {
                        std::cin.clear();
                        std::cin.ignore(1000, '\n');
                        std::cout << "Enter a valid number between 1 to 2: ";
                    }

                    // AREA CALCULATIONS
                    if(b == 1) {
                        int c;
                        std::cout << "1. Area of rectangle\n";
                        std::cout << "2. Area of triangle\n";
                        std::cout << "3. Area of square\n";
                        std::cout << "4. Area of rhombus\n";
                        std::cout << "5. Area of circle\n";
                        std::cout << "Enter a number for your equations (1 - 5): ";

                        // Validate shape selection
                        while(!(cin >> c) || (c <= 0) || (c > 5)) {
                            std::cin.clear();
                            std::cin.ignore(1000, '\n');
                            std::cout << "Enter a valid number between 1 to 5: ";
                        }

                        // Rectangle area
                        if(c == 1) {
                            double length;
                            double width;
                            double area_rec;

                            std::cout << "To calculate the area of a rectangle input length and width\n";
                            std::cout << "length: ";
                            std::cin >> length;
                            std::cout << "width: ";
                            std::cin >> width;
                            area_rec = length * width;
                            std::cout << "The area of the rectangle is " << area_rec << " squared units";
                        }
                        // Triangle area
                        else if(c == 2) {
                            double base;
                            double height;
                            double area_tri;

                            std::cout << "To calculate the area of a triangle input base and height\n";
                            std::cout << "base: ";
                            std::cin >> base;
                            std::cout << "height: ";
                            std::cin >> height;
                            area_tri = base * height * 0.5;  // Using 0.5 instead of 1/2 to avoid integer division
                            std::cout << "The area of the triangle is " << area_tri << " squared units";
                        }
                        // Square area
                        else if(c == 3) {
                            double breadth;
                            double area_squ;

                            std::cout << "To calculate the area of a square input breadth\n";
                            std::cout << "breadth: ";
                            std::cin >> breadth;
                            area_squ = breadth * breadth;
                            std::cout << "The area of the square is " << area_squ << " squared units";
                        }
                        // Rhombus area
                        else if(c == 4) {
                            double diagonal;
                            double diag;
                            double area_rho;

                            std::cout << "To calculate the area of a rhombus input the two diagonals\n";
                            std::cout << "First diagonal: ";
                            std::cin >> diag;
                            std::cout << "second diagonal: ";
                            std::cin >> diagonal;
                            area_rho = (diag * diagonal) / 2;
                            std::cout << "The area of the rhombus is " << area_rho << " squared units";
                        }
                        // Circle area
                        else if(c == 5) {
                            double radius;
                            double area_cir;

                            std::cout << "To calculate the area of a circle input the radius\n";
                            std::cout << "radius: ";
                            std::cin >> radius;
                            area_cir = radius * radius * 3.14159;
                            std::cout << "The area of the circle is " << area_cir << " squared units";
                        }
                    }
                    // PERIMETER CALCULATIONS
                    else if(b == 2) {
                        int d;
                        std::cout << "1. Perimeter of circle\n";
                        std::cout << "2. Perimeter of a triangle\n";
                        std::cout << "3. Perimeter of a quadrilateral\n";
                        std::cout << "Enter a number for your equations (1 - 3): ";

                        // Validate perimeter selection
                        while(!(cin >> d) || (d <= 0) || (d > 3)) {
                            std::cin.clear();
                            std::cin.ignore(1000, '\n');
                            std::cout << "Enter a valid number between 1 to 3: ";
                        }

                        // Circle perimeter (circumference)
                        if(d == 1) {
                            double rad;
                            double pere_cir;
                            std::cout << "To calculate the perimeter of a circle input the radius\n";
                            std::cout << "radius: ";
                            std::cin >> rad;
                            pere_cir = rad * 2 * 3.14159;
                            std::cout << "The perimeter of the circle is " << pere_cir << " units";
                        }
                        // Triangle perimeter
                        if(d == 2) {
                            double tri_1;
                            double tri_2;
                            double tri_3;
                            double pere_tri;
                            std::cout << "To calculate the perimeter of a triangle input the 3 sides\n";
                            std::cout << "first: ";
                            std::cin >> tri_1;
                            std::cout << "second: ";
                            std::cin >> tri_2;
                            std::cout << "third: ";
                            std::cin >> tri_3;
                            pere_tri = tri_1 + tri_2 + tri_3;
                            std::cout << "The perimeter of the triangle is " << pere_tri << " units";
                        }
                        // Quadrilateral perimeter
                        else if(d == 3) {
                            double first;
                            double second;
                            double third;
                            double fourth;
                            double pere_quad;
                            std::cout << "To calculate the perimeter of a quadrilateral input the 4 sides\n";
                            std::cout << "first: ";
                            std::cin >> first;
                            std::cout << "second: ";
                            std::cin >> second;
                            std::cout << "third: ";
                            std::cin >> third;
                            std::cout << "fourth: ";
                            std::cin >> fourth;
                            pere_quad = first + second + third + fourth;
                            std::cout << "The perimeter of the quadrilateral is " << pere_quad << " units";
                        }
                    }
                    break;
                }

                // ALGEBRA FORMULAS
                case 2: {
                    int e;
                    std::cout << "\n\n************************ALGEBRA FORMULAS************************\n";
                    std::cout << "1. Quadratic formula \n2. Pythagorean theorem \n3. Distance of a line \n4. Slope of a line \n";
                    std::cout << "Enter a number for your equations (1 - 4): ";

                    // Validate algebra selection
                    while(!(cin >> e) || (e <= 0) || (e > 4)) {
                        std::cin.clear();
                        std::cin.ignore(1000, '\n');
                        std::cout << "Enter a valid number between 1 to 4: ";
                    }

                    // Quadratic formula: x = [-b ± √(b² - 4ac)] / 2a
                    if(e == 1) {
                        double qu_1;  // a coefficient
                        double qu_2;  // b coefficient
                        double qu_3;  // c coefficient
                        double alg_qua_pos;  // Positive root
                        double alg_qua_neg;  // Negative root

                        std::cout << "To calculate the quadratic equation input the values of a, b and c\n";
                        std::cout << "a: ";
                        std::cin >> qu_1;
                        std::cout << "b: ";
                        std::cin >> qu_2;
                        std::cout << "c: ";
                        std::cin >> qu_3;

                        // Calculate both roots
                        alg_qua_pos = (-qu_2 + sqrt((qu_2 * qu_2) - 4 * qu_1 * qu_3)) / (2 * qu_1);
                        alg_qua_neg = (-qu_2 - sqrt((qu_2 * qu_2) - 4 * qu_1 * qu_3)) / (2 * qu_1);

                        std::cout << "Final answer for x is " << alg_qua_pos << " and " << alg_qua_neg;
                    }
                    // Pythagorean theorem: a² + b² = c²
                    else if(e == 2) {
                        double py_1;  // First leg
                        double py_2;  // Second leg
                        double py_hyp;  // Hypotenuse

                        std::cout << "To calculate the hypotenuse using the Pythagorean equation\n";
                        std::cout << "side 1: ";
                        std::cin >> py_1;
                        std::cout << "side 2: ";
                        std::cin >> py_2;

                        py_hyp = sqrt((py_1 * py_1) + (py_2 * py_2));
                        std::cout << "The hypotenuse is " << py_hyp << " units";
                    }
                    // Distance formula: √[(x₂-x₁)² + (y₂-y₁)²]
                    else if(e == 3) {
                        double len_1;  // x1
                        double len_2;  // x2
                        double len_3;  // y1
                        double len_4;  // y2
                        double dis_hyp;

                        std::cout << "To calculate the distance between two points using the distance formula\n";
                        std::cout << "x1: ";
                        std::cin >> len_1;
                        std::cout << "x2: ";
                        std::cin >> len_2;
                        std::cout << "y1: ";
                        std::cin >> len_3;
                        std::cout << "y2: ";
                        std::cin >> len_4;

                        double le_1 = len_1 - len_2;  // x₂ - x₁
                        double le_2 = len_3 - len_4;  // y₂ - y₁
                        dis_hyp = sqrt((le_1 * le_1) + (le_2 * le_2));

                        std::cout << "The distance between the points is " << dis_hyp << " units";
                    }
                    // Slope formula: (y₂-y₁)/(x₂-x₁)
                    else if(e == 4) {
                        double slo_1;  // x1
                        double slo_2;  // x2
                        double slo_3;  // y1
                        double slo_4;  // y2
                        double slo_hyp;

                        std::cout << "To calculate slope of a line\n";
                        std::cout << "x1: ";
                        std::cin >> slo_1;
                        std::cout << "x2: ";
                        std::cin >> slo_2;
                        std::cout << "y1: ";
                        std::cin >> slo_3;
                        std::cout << "y2: ";
                        std::cin >> slo_4;

                        double le_1 = slo_1 - slo_2;  // x₂ - x₁
                        double le_2 = slo_3 - slo_4;  // y₂ - y₁
                        slo_hyp = le_2 / le_1;

                        std::cout << "The slope of the line is " << slo_hyp << " units";
                    }
                    break;
                }

                // BUSINESS MATH, SPEED AND PROBABILITY
                case 3: {
                    int f;
                    std::cout << "\n\n******************BUSINESS MATHS, SPEED AND PROB******************\n";
                    std::cout << "1. Simple interest \n2. Compound interest \n3. Speed \n";
                    std::cout << "Enter a number for your equations (1 - 3): ";

                    // Validate selection
                    while(!(cin >> f) || (f <= 0) || (f > 3)) {
                        std::cin.clear();
                        std::cin.ignore(1000, '\n');
                        std::cout << "Enter a valid number between 1 to 3: ";
                    }

                    // Simple interest: I = PRT/100
                    if(f == 1) {
                        double si_1;  // Principal
                        double si_2;  // Rate
                        double si_3;  // Time
                        double si_ans;

                        std::cout << "To calculate the simple interest you need to input the P, R and T\n";
                        std::cout << "Principal: ";
                        std::cin >> si_1;
                        std::cout << "Rate: ";
                        std::cin >> si_2;
                        std::cout << "Time: ";
                        std::cin >> si_3;

                        si_ans = (si_1 * si_2 * si_3) / 100;
                        std::cout << "The simple interest is " << si_ans << " units";
                    }
                    // Compound interest: A = P(1 + r/100)^t, Interest = A - P
                    if(f == 2) {
                        double ci_1;   // Principal
                        double ci_2;   // Rate
                        double ci_3;   // Time
                        double ci_ans;
                        double ci_pow;
                        double ci_cal;

                        std::cout << "To calculate the compound interest you need to input the P, R and T\n";
                        std::cout << "Principal: ";
                        std::cin >> ci_1;
                        std::cout << "Rate: ";
                        std::cin >> ci_2;
                        std::cout << "Time: ";
                        std::cin >> ci_3;

                        ci_cal = (1 + (ci_2 / 100));
                        ci_pow = pow(ci_cal, ci_3);
                        ci_ans = (ci_1 * ci_pow) - ci_1;

                        std::cout << "The compound interest is " << ci_ans << " units";
                    }
                    // Speed formula: v = d/t
                    if(f == 3) {
                        double sp_1;   // Distance
                        double sp_2;   // Time
                        double sp_ans;

                        std::cout << "To calculate the speed you need to input the distance and time\n";
                        std::cout << "Distance: ";
                        std::cin >> sp_1;
                        std::cout << "Time: ";
                        std::cin >> sp_2;

                        sp_ans = sp_1 / sp_2;
                        std::cout << "The speed of the body is " << sp_ans << " units";
                    }
                    break;
                }

                // BASIC OPERATORS (Calculator)
                case 4: {
                    char op;
                    std::cout << "\n\n**********************BASIC OPERATORS**********************\n" << std::endl;
                    std::cout << "Enter an operand (+,-,/,*)? ";
                    std::cin >> op;

                    // Validate operator input
                    while(op != '/' && op != '-' && op != '+' && op != '*') {
                        std::cin.clear();
                        std::cin.ignore(1000, '\n');
                        std::cout << "Enter a valid operand (+,-,/,*): ";
                        std::cin >> op;
                    }

                    double op_2;
                    double op_1;

                    std::cout << "Enter first number: ";
                    std::cin >> op_1;
                    std::cout << "Enter second number: ";
                    std::cin >> op_2;

                    // Perform calculation based on operator
                    switch(op) {
                        case '+':
                            std::cout << op_1 << " + " << op_2 << " = " << op_1 + op_2;
                            break;
                        case '-':
                            std::cout << op_1 << " - " << op_2 << " = " << op_1 - op_2;
                            break;
                        case '*':
                            std::cout << op_1 << " * " << op_2 << " = " << op_1 * op_2;
                            break;
                        case '/':
                            if(op_2 != 0) {
                                std::cout << op_1 << " / " << op_2 << " = " << op_1 / op_2;
                            } else {
                                std::cout << "Error: Division by zero!";
                            }
                            break;
                        default:
                            std::cout << "Please enter a valid operand";
                    }
                    break;
                }
            }
        }

        // PHYSICS SECTION
        else if((m == "P") || (m == "p") || (m == "physics")) {
            int p;
            std::cout << "1. Force and Gravity" << std::endl;
            std::cout << "2. Energy, work and power" << std::endl;
            std::cout << "Enter a number for your equations (1 - 2): ";

            // Validate physics category selection
            while(!(cin >> p) || (p <= 0) || (p > 2)) {
                std::cin.clear();
                std::cin.ignore(1000, '\n');
                std::cout << "Enter a valid number between 1 to 2: ";
            }

            switch(p) {
                // FORCE AND GRAVITY EQUATIONS
                case 1: {
                    int g;
                    std::cout << "\n\n************************FORCE AND GRAVITY************************\n";
                    std::cout << "1. F = ma \n2. v = u + at\n3. v² = u² + 2as \n4. s = ut + ½at²\n";
                    std::cout << "Enter a number for your equations (1 - 4): ";

                    // Validate equation selection
                    while(!(cin >> g) || (g <= 0) || (g > 4)) {
                        std::cin.clear();
                        std::cin.ignore(1000, '\n');
                        std::cout << "Enter a valid number between 1 to 4: ";
                    }

                    double mass;
                    double acc;
                    double force;
                    double ini_vel;
                    double fin_vel;
                    double time;
                    double distance;

                    // Force = mass × acceleration
                    if(g == 1) {
                        std::cout << "To calculate the force input the acceleration and the mass\n";
                        std::cout << "Acceleration: ";
                        std::cin >> acc;
                        std::cout << "Mass: ";
                        std::cin >> mass;
                        force = acc * mass;
                        std::cout << "The force acting on the body is " << force << " N";
                    }
                    // Final velocity: v = u + at
                    else if(g == 2) {
                        std::cout << "To calculate the final velocity input the initial velocity, acceleration and time\n";
                        std::cout << "Initial velocity: ";
                        std::cin >> ini_vel;
                        std::cout << "Acceleration: ";
                        std::cin >> acc;
                        std::cout << "Time: ";
                        std::cin >> time;
                        fin_vel = ini_vel + (acc * time);
                        std::cout << "The final velocity is " << fin_vel << " m/s";
                    }
                    // Final velocity: v² = u² + 2as
                    else if(g == 3) {
                        std::cout << "To calculate the final velocity input the initial velocity, acceleration and distance\n";
                        std::cout << "Initial velocity: ";
                        std::cin >> ini_vel;
                        std::cout << "Acceleration: ";
                        std::cin >> acc;
                        std::cout << "Distance: ";
                        std::cin >> distance;
                        fin_vel = sqrt((ini_vel * ini_vel) + (2 * acc * distance));
                        std::cout << "The final velocity is " << fin_vel << " m/s";
                    }
                    // Displacement: s = ut + ½at²
                    else if(g == 4) {
                        std::cout << "To calculate the displacement input the initial velocity, acceleration and time\n";
                        std::cout << "Initial velocity: ";
                        std::cin >> ini_vel;
                        std::cout << "Acceleration: ";
                        std::cin >> acc;
                        std::cout << "Time: ";
                        std::cin >> time;
                        // Using 0.5 instead of 1/2 to avoid integer division
                        distance = (ini_vel * time) + (0.5 * acc * time * time);
                        std::cout << "The displacement of the body is " << distance << " m";
                    }
                    break;
                }

                // WORK, ENERGY AND POWER EQUATIONS
                case 2: {
                    int w;
                    std::cout << "\n\n************************WORK, ENERGY AND POWER************************\n";
                    std::cout << "1. Work \n2. Kinetic energy\n3. Potential energy \n4. Power\n";
                    std::cout << "Enter a number for your equations (1 - 4): ";

                    // Validate selection
                    while(!(cin >> w) || (w <= 0) || (w > 4)) {
                        std::cin.clear();
                        std::cin.ignore(1000, '\n');
                        std::cout << "Enter a valid number between 1 to 4: ";
                    }

                    double mass1;
                    double force_1;
                    double fin_vel1;
                    double time1;
                    double distance1;
                    double work;
                    double hei;
                    const double gravity = 9.81;  // Earth's gravitational constant

                    // Work = Force × Distance
                    if(w == 1) {
                        std::cout << "To calculate the Work input the force and the distance\n";
                        std::cout << "Force: ";
                        std::cin >> force_1;
                        std::cout << "Distance: ";
                        std::cin >> distance1;
                        work = force_1 * distance1;  // Fixed: work = force × distance (not force/distance)
                        std::cout << "The work done on the body is " << work << " J";
                    }
                    // Kinetic Energy = ½mv²
                    else if(w == 2) {
                        std::cout << "To calculate the kinetic energy input the mass and velocity\n";
                        std::cout << "Mass: ";
                        std::cin >> mass1;
                        std::cout << "Velocity: ";
                        std::cin >> fin_vel1;
                        // Using 0.5 instead of 1/2 to avoid integer division
                        double ke = 0.5 * mass1 * (fin_vel1 * fin_vel1);
                        std::cout << "The Kinetic energy is " << ke << " J";
                    }
                    // Potential Energy = mgh
                    else if(w == 3) {
                        std::cout << "To calculate the potential energy input the mass and height above ground\n";
                        std::cout << "Mass: ";
                        std::cin >> mass1;
                        std::cout << "Height: ";  // Fixed: changed from "Acceleration" to "Height"
                        std::cin >> hei;
                        double pe = mass1 * gravity * hei;
                        std::cout << "The potential energy is " << pe << " J";
                    }
                    // Power = Work/Time
                    else if(w == 4) {
                        std::cout << "To calculate the power input the work and time\n";
                        std::cout << "Work: ";
                        std::cin >> work;
                        std::cout << "Time: ";
                        std::cin >> time1;
                        double power = work / time1;
                        std::cout << "The power dissipated by the body is " << power << " W";
                    }
                    break;
                }
            }
        }

        // Ask user if they want to restart the program
        std::cout << "\n\nDo you want to restart(Y/N)? ";
        std::cin >> restart;

    } while(restart == 'y' || restart == 'Y');  // Fixed: removed space before 'Y'

    return 0;
}
