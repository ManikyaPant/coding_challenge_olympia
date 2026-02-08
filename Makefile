CXX = g++
CXXFLAGS = -std=c++14 -Wall -Wextra -O2

TARGET = shapes
SOURCES = app.cpp
HEADERS = Shape.h Registry.h Round.h Box.h Rect.h Tri.h

all: $(TARGET)

$(TARGET): $(SOURCES) $(HEADERS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(SOURCES)

clean:
	rm -f $(TARGET)

test: $(TARGET)
	@echo "=== Testing shapes program ==="
	@echo "\n1. No arguments (show available shapes):"
	@./$(TARGET)
	@echo "\n\n2. Round description:"
	@./$(TARGET) round
	@echo "\n\n3. Round with radius 5:"
	@./$(TARGET) round 5
	@echo "\n\n4. Box description:"
	@./$(TARGET) box
	@echo "\n\n5. Box with length 4:"
	@./$(TARGET) box 4
	@echo "\n\n6. Rect description:"
	@./$(TARGET) rect
	@echo "\n\n7. Rect with sides 3 and 7:"
	@./$(TARGET) rect 3 7
	@echo "\n\n8. Tri (bonus feature) with sides 3, 4, 5:"
	@./$(TARGET) tri 3 4 5
	@echo "\n\n9. Invalid shape:"
	@./$(TARGET) hex || true

.PHONY: all clean test