#ifndef BRAIN
#define BRAIN

#include <string>

class Brain {

public:
	typedef std::string IdeaArray[100];

	Brain();
	Brain(const Brain &);
	Brain &operator=(const Brain &);
	Brain(const std::string (&ideas)[100]);
	~Brain();

	const IdeaArray &get_ideas() const;


private:
	IdeaArray ideas;
	
};
#endif // !BRAIN
