#include <print>
#include <iostream>
#include <string>
#include <vector>
#include <random>

struct Sense {
    std::string korean;
    std::string pos;
};

struct Word {
    std::string english;
    std::vector<Sense> senses;
};

int main()
{
    std::vector<Word> words = {
        {
            "opening",
            {
                {"공석", "n"},
                {"결원", "n"},
                {"개장", "n"},
                {"개시", "n"}
            }
        },
        {
            "vacancy",
            {
                {"공석", "n"},
                {"결원", "n"}
            }
        },
        {
            "applicant",
            {
                {"지원자", "n"},
                {"신청자", "n"}
            }
        },
        {
            "apply",
            {
                {"지원하다", "v"},
                {"적용하다", "v"}
            }
        },
        {
            "application",
            {
                {"신청,", "n"},
                {"지원서", "n"},
                {"적용", "n"}
            }
        },
        {
            "appliance",
            {
                {"전기제품", "n"}
            }
        },
        {
            "requirement",
            {
                {"필요조건", "n"},
                {"요건", "n"}
            }
        },
        {
            "require",
            {
                {"요구하다", "v"}
            }
        },
        {
            "prerequisite",
            {
                {"필수조건", "n"},
                {"필수적인", "adj"}
            }
        },
        {
            "meet",
            {
                {"(필요, 요구를) 만족시키다", "v"}
            }
        },
        {
            "satisfy",
            {
                {"(요구, 조건을) 만족시키다", "v"}
            }
        },
        {
            "fulfill",
            {
                {"(요구, 조건을) 만족시키다", "v"}
            }
        },
        {
            "qualified",
            {
                {"자격있는", "adj"},
                {"적격의", "adj"}
            }
        },
        {
            "qualify",
            {
                {"자격을 주다", "v"}
            }
        },
        {
            "qualification",
            {
                {"자격", "n"},
                {"자격증", "n"}
            }
        },
        {
            "qualifier",
            {
                {"예선 통과자", "n"},
                {"예선전", "n"}
            }
        },
        {
            "certified",
            {
                {"보증된", "adj"},
                {"증명된", "adj"}
            }
        },
        {
            "candidate",
            {
                {"후보자", "지원자"}
            }
        },
        {
            "",
            {
                {"", ""}
            }
        }
    };

    std::random_device rd;
    std::mt19937 gen(rd());

    std::uniform_int_distribution<int> dist(0, words.size() - 1);

    int r = dist(gen);

    const auto& w = words[r];

    std::println("{}", w.english);

    for (const auto& s : w.senses) {
        std::println(" - {} ({})", s.korean, s.pos);
    }

    return 0;
}
