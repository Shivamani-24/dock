
# Use official Nginx image
FROM nginx:latest

# Copy HTML file into Nginx
COPY index.html /usr/share/nginx/html/index.html

# Expose port 80
EXPOSE 80
