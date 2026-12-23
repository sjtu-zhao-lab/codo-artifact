clean:
	rm -rf $(shell pwd)/build/*

# Build docker container
build-docker:
	docker build --build-arg UID=$$(id -u) --build-arg GID=$$(id -g) -f Docker/Dockerfile.ae -t codo_ae_image:v2 .

# Enter docker container
shell:
	./run_ae.sh
